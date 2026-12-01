#ifndef _APP_PARAMS_THEMEPARAMETERS_H_
#define _APP_PARAMS_THEMEPARAMETERS_H_

//STL
#include <string>

//EPG
#include <epg/params/ParametersT.h>
#include <epg/SingletonT.h>



	enum AU_PARAMETERS{
		DB_CONF_FILE,
		WORKING_SCHEMA,
		TARGET_TABLE,
		TARGET_TABLE_BASE,
		SOURCE_TABLE,
		SOURCE_TABLE_BASE,
		AU_NAME_TABLE,
		AU_GEOMETRY_TABLE,
		NATIONAL_LEVEL_NAME,
		SHN_NAME,
		SHN_UPPER_NAME,
		LAND_COVER_TYPE_NAME,

		SLIM_SURFACE_WIDTH,
		SMALL_SURFACE_AREA,
		SNAP_TOLERANCE,

		TARGET_LEVEL_VALUE,
		LEVEL_VALUE_TAG,
		LEVEL_5_VALUE,
		LEVEL_4_VALUE,
		LEVEL_3_VALUE,
		LEVEL_2_VALUE,
		LEVEL_1_VALUE,





		LEVEL_SOURCE_TAG,
		LEVEL_5_SOURCE,
		LEVEL_4_SOURCE,
		LEVEL_3_SOURCE,
		LEVEL_2_SOURCE,
		LEVEL_1_SOURCE
	};

namespace app{
namespace params{

	class ThemeParameters : public epg::params::ParametersT< AU_PARAMETERS >
	{
		typedef  epg::params::ParametersT< AU_PARAMETERS > Base;

		public:

			/// \brief
			ThemeParameters();

			/// \brief
			~ThemeParameters();

			/// \brief
			virtual std::string getClassName()const;

	};

	typedef epg::Singleton< ThemeParameters >   ThemeParametersS;

}
}

#endif