/*
 * XREFs of _Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor$0 @ 0x1802B1394
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 124) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 124) &= ~1u;
    std::wstring::_Tidy_deallocate(*(char ***)(a2 + 160));
  }
}
