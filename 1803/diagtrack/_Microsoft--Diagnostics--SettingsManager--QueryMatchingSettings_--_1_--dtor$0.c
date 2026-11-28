/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::QueryMatchingSettings_::_1_::dtor$0 @ 0x18009B140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18004C8C4 (--1-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::QueryMatchingSettings_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>(*(char ***)(a2 + 120));
  }
}
