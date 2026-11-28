/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$40 @ 0x1802B3032
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor_40(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 164) & 0x80) != 0 )
  {
    *(_DWORD *)(a2 + 164) &= ~0x80u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 240));
  }
}
