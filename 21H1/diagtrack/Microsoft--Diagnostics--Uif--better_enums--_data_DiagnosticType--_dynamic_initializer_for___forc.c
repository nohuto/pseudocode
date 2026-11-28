/*
 * XREFs of Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_dynamic_initializer_for___force_initialization__ @ 0x18000E670
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180172024 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_dynamic_initializer_for___force_initialization__()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1802D6B08,
      (const char *const *)&`Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_name_storage'::`2'::storage,
      (char *)2,
      v0);
    `Microsoft::Diagnostics::Uif::better_enums::_data_DiagnosticType::_initialized'::`2'::value = 1;
  }
}
