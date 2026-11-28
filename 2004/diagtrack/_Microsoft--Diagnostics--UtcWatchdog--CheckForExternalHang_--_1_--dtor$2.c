/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang_::_1_::dtor$2 @ 0x1802BB98B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::wstring::_Tidy_deallocate(a2 + 464);
}
