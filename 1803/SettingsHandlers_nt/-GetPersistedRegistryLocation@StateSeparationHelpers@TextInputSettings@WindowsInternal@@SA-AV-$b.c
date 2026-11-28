/*
 * XREFs of ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180079F30
 * Callers:
 *     ?GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@Z @ 0x180079C90 (-GetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAK@.c)
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x18007A370 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 *     ?SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z @ 0x18007AC80 (-SetDWORDValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0K@Z.c)
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18007B0D0 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     atexit @ 0x1800190A8 (atexit.c)
 *     _Init_thread_footer @ 0x180019154 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800191C0 (_Init_thread_header.c)
 *     _lambda_a4bfa9d6e081423a7d9802220ac0c357_::operator() @ 0x180079028 (_lambda_a4bfa9d6e081423a7d9802220ac0c357_--operator().c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18007BD24 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180091914 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180097DCC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800AA050 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation(
        __int64 a1,
        const WCHAR *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rax
  const WCHAR *v7; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-28h] BYREF

  v8[1] = -2LL;
  v8[2] = a1;
  if ( __TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA);
    if ( __TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA == -1 )
    {
      qword_180471A78 = 7LL;
      qword_180471A70 = 0LL;
      `WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_redirectedRoot = 0;
      atexit(`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::`dynamic atexit destructor for 's_redirectedRoot'');
      Init_thread_footer(&__TSS0__1__GetPersistedRegistryLocation_StateSeparationHelpers_TextInputSettings_WindowsInternal__SA_AV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__PEBG_Z_4HA);
    }
  }
  v8[0] = L"InputSettings";
  v7 = L"Software\\Microsoft\\Input\\Settings";
  v9[0] = v8;
  v9[1] = &v7;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  if ( lambda_a4bfa9d6e081423a7d9802220ac0c357_::operator()((_QWORD **)v9, a2) )
  {
    std::wstring::operator=(
      a1,
      &`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_redirectedRoot);
    if ( *(_WORD *)std::wstring::back(a1) == 92 )
      std::wstring::erase(a1, *(_QWORD *)(a1 + 16) - 1LL);
    v4 = -1LL;
    do
      ++v4;
    while ( v7[v4] );
    v5 = std::wstring::wstring(v9, &a2[v4]);
    std::wstring::append(a1, v5, 0LL, -1LL);
    std::wstring::~wstring(v9);
  }
  return a1;
}
