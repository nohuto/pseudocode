/*
 * XREFs of ?initialize@TriggerPersistence@Diagnostics@Microsoft@@CAHXZ @ 0x18013D8AC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_dynamic_initializer_for___force_initialization__ @ 0x180010590 (Microsoft--Diagnostics--better_enums--_data_TriggerPersistence--_dynamic_initializer_for___force.c)
 *     ?_to_string@TriggerPersistence@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18013D7C0 (-_to_string@TriggerPersistence@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180162FF4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::TriggerPersistence::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802DA810,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_name_storage'::`2'::storage,
      (char *)2,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_TriggerPersistence::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
