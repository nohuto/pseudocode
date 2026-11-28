/*
 * XREFs of ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18007D5DC
 * Callers:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x18007D320 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x18007DD30 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18007E690 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18007EB00 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     atexit @ 0x180019678 (atexit.c)
 *     _Init_thread_footer @ 0x180019744 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800197B4 (_Init_thread_header.c)
 *     _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath @ 0x18007D8C8 (_WindowsInternal--TextInputSettings--StateSeparationHelpers--GetPersistedRegistryLocation_--_2_-.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18009ED78 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation(
        __int64 a1,
        const WCHAR *a2)
{
  char *v3; // rdi
  const WCHAR *v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 RedirectedPath; // rax
  void *v10[4]; // [rsp+50h] [rbp-48h] BYREF

  if ( __TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA);
    if ( __TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA == -1 )
    {
      `WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_persistentKeys = 0;
      qword_1803EED70 = 7LL;
      qword_1803EED68 = 0LL;
      word_1803EED58 = 0;
      qword_1803EED78 = (__int64)L"InputSettings";
      qword_1803EED80 = (__int64)L"Software\\Microsoft\\Input\\Settings";
      byte_1803EED88 = 0;
      qword_1803EEDA8 = 7LL;
      qword_1803EEDA0 = 0LL;
      word_1803EED90 = 0;
      qword_1803EEDB0 = (__int64)L"InputSettingsCHS";
      qword_1803EEDB8 = (__int64)L"Software\\Microsoft\\Input\\Locales\\loc_0804\\Settings";
      byte_1803EEDC0 = 0;
      qword_1803EEDE0 = 7LL;
      qword_1803EEDD8 = 0LL;
      word_1803EEDC8 = 0;
      qword_1803EEDE8 = (__int64)L"InputSettingsJPN";
      qword_1803EEDF0 = (__int64)L"Software\\Microsoft\\Input\\Locales\\loc_0411\\Settings";
      byte_1803EEDF8 = 0;
      qword_1803EEE18 = 7LL;
      qword_1803EEE10 = 0LL;
      word_1803EEE00 = 0;
      qword_1803EEE20 = (__int64)L"InputSettingsKOR";
      qword_1803EEE28 = (__int64)L"Software\\Microsoft\\Input\\Locales\\loc_0412\\Settings";
      byte_1803EEE30 = 0;
      qword_1803EEE50 = 7LL;
      qword_1803EEE48 = 0LL;
      word_1803EEE38 = 0;
      qword_1803EEE58 = (__int64)L"InputSettingsTWN";
      qword_1803EEE60 = (__int64)L"Software\\Microsoft\\Input\\Locales\\loc_0404\\Settings";
      byte_1803EEE68 = 0;
      qword_1803EEE88 = 7LL;
      qword_1803EEE80 = 0LL;
      word_1803EEE70 = 0;
      qword_1803EEE90 = (__int64)L"InputSettingsHKG";
      qword_1803EEE98 = (__int64)L"Software\\Microsoft\\Input\\Locales\\loc_0C04\\Settings";
      atexit(`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::`dynamic atexit destructor for 's_persistentKeys'');
      Init_thread_footer(&__TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA);
    }
  }
  v3 = &`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_persistentKeys;
  do
  {
    v4 = (const WCHAR *)*((_QWORD *)v3 + 6);
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    if ( v6 >= v5 && CompareStringOrdinal(v4, v5, a2, v5, 1) == 2 )
      break;
    v3 += 56;
  }
  while ( v3 != (char *)&unk_1803EEEA0 );
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  if ( v3 != (char *)&unk_1803EEEA0 )
  {
    RedirectedPath = WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath(
                       v3,
                       v10,
                       a2);
    std::wstring::assign(a1, RedirectedPath);
    std::wstring::~wstring(v10);
  }
  return a1;
}
