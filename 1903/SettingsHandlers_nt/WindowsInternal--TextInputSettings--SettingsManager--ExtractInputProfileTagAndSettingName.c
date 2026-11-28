/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x180095FF8
 * Callers:
 *     ?SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAA_NPEBGAEAVSettingValue@234@@Z @ 0x180097310 (-SearchRegistryEntry@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEA.c)
 *     ?SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXPEBGAEBVSettingValue@234@@Z @ 0x1800977A0 (-SetRegistryValue@RegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@UEAAXP.c)
 * Callees:
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x180098D50 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0PEBG1@Z @ 0x180098D70 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_cons.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B13E4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1800B1594 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800CD7F8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName(
        LPCWCH lpString2,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rax
  const WCHAR *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  int StringOrdinal; // eax
  WCHAR *v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  char v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  if ( v3 <= 0xE || CompareStringOrdinal(L"inputSettings\\", 14, lpString2, 14, 1) != 2 )
    return 0;
  v7 = lpString2 + 14;
  v8 = -1LL;
  do
    ++v8;
  while ( v7[v8] );
  v9 = v8;
  if ( v8 && v7[v9 - 1] == 92 )
    LODWORD(v8) = v8 - 1;
  StringOrdinal = FindStringOrdinal(0x800000u, v7, v8, L"\\", 1, 1);
  v11 = (WCHAR *)(StringOrdinal == -1 ? &v7[v9] : &v7[StringOrdinal + 1]);
  std::wstring::assign(a3, v11);
  if ( !a3[2] || *(_WORD *)std::wstring::back(a3) == 92 )
    return 0;
  v12 = (_QWORD *)std::wstring::end(a2, &v15);
  if ( (unsigned __int64)a2[3] < 8 )
    LODWORD(v13) = (_DWORD)a2;
  else
    v13 = *a2;
  std::wstring::replace((_DWORD)a2, v13, *v12, (_DWORD)v7, (__int64)v11);
  if ( *(_WORD *)std::wstring::back(a2) == 92 )
    std::wstring::erase(a2, a2[2] - 1);
  return 1;
}
