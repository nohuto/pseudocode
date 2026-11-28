/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor$44 @ 0x1802B33E9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_1_::dtor_44(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 144) & 0x400) != 0 )
  {
    *(_DWORD *)(a2 + 144) &= ~0x400u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 240));
  }
}
