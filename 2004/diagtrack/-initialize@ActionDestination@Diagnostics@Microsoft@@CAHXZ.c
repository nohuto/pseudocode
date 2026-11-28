/*
 * XREFs of ?initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ @ 0x180159C28
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionDestination::_dynamic_initializer_for___force_initialization__ @ 0x180010A50 (Microsoft--Diagnostics--better_enums--_data_ActionDestination--_dynamic_initializer_for___force_.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7FC8 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18016BD24 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionDestination::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D7C88,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
