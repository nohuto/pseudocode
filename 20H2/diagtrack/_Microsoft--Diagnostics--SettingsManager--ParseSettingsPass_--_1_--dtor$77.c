/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$77 @ 0x1802BC520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_77(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 1504) & 0x1000) != 0 )
  {
    *(_DWORD *)(a2 + 1504) &= ~0x1000u;
    std::string::_Tidy_deallocate((char **)(a2 + 1296));
  }
}
