/*
 * XREFs of ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x1801513DC
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_IoRequestType::_dynamic_initializer_for___force_initialization__ @ 0x180010570 (Microsoft--Diagnostics--better_enums--_data_IoRequestType--_dynamic_initializer_for___force_init.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AEA50 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180162FF4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::IoRequestType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D9BA0,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_IoRequestType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
