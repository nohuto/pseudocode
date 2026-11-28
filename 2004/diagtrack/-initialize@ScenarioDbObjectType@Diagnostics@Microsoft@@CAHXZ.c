/*
 * XREFs of ?initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ @ 0x180159B18
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_dynamic_initializer_for___force_initialization__ @ 0x180010A20 (Microsoft--Diagnostics--better_enums--_data_ScenarioDbObjectType--_dynamic_initializer_for___for.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BB4C4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18016BD24 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ScenarioDbObjectType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D8710,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_name_storage'::`2'::storage,
      (char *)0x30,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
