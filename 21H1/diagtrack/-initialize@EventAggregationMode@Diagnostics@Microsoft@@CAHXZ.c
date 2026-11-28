/*
 * XREFs of ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x180160008
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_dynamic_initializer_for___force_initialization__ @ 0x180010A00 (Microsoft--Diagnostics--better_enums--_data_EventAggregationMode--_dynamic_initializer_for___for.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FB88 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180172024 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EventAggregationMode::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D7430,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
