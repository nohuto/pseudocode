/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$49 @ 0x1802BC460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_49(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 1504) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 1504) &= ~0x20u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 1296));
  }
}
