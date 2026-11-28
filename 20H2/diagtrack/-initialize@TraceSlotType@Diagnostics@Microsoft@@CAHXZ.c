/*
 * XREFs of ?initialize@TraceSlotType@Diagnostics@Microsoft@@CAHXZ @ 0x180151310
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_dynamic_initializer_for___force_initialization__ @ 0x1800105A0 (Microsoft--Diagnostics--better_enums--_data_TraceSlotType--_dynamic_initializer_for___force_init.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180213D20 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180162FF4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::TraceSlotType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802DA200,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_name_storage'::`2'::storage,
      (char *)4,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_TraceSlotType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
