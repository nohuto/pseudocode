/*
 * XREFs of ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x1800966D0
 * Callers:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180096320 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x180096CC0 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x180097610 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x180097A80 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     atexit @ 0x180019AD8 (atexit.c)
 *     _Init_thread_footer @ 0x180019BA4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C14 (_Init_thread_header.c)
 *     _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath @ 0x18009685C (_WindowsInternal--TextInputSettings--StateSeparationHelpers--GetPersistedRegistryLocation_--_2_-.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation(
        __int64 a1,
        const WCHAR *a2)
{
  wchar_t **v3; // rdi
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
      atexit(`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::`dynamic atexit destructor for 's_persistentKeys'');
      Init_thread_footer(&__TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA);
    }
  }
  v3 = (wchar_t **)&unk_180361FE0;
  do
  {
    v4 = (const WCHAR *)v3[6];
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
    v3 += 7;
  }
  while ( v3 != &off_180362130 );
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  if ( v3 != &off_180362130 )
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
