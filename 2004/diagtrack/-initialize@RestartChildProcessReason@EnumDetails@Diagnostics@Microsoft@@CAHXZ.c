/*
 * XREFs of ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180159BA0
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_dynamic_initializer_for___force_initialization__ @ 0x180010A80 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_RestartChildProcessReason--_dynamic_ini.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DCB30 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18016BD24 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D79F0,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
