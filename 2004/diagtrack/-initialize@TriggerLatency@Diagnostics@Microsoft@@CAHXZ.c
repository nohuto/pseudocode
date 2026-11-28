/*
 * XREFs of ?initialize@TriggerLatency@Diagnostics@Microsoft@@CAHXZ @ 0x1801539DC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_dynamic_initializer_for___force_initialization__ @ 0x180010A30 (Microsoft--Diagnostics--better_enums--_data_TriggerLatency--_dynamic_initializer_for___force_ini.c)
 *     ?_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18015395C (-_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18016BD24 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::TriggerLatency::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D8280,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_TriggerLatency::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
