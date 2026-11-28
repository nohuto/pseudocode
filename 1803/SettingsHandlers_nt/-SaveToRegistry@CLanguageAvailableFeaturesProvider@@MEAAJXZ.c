/*
 * XREFs of ?SaveToRegistry@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180053110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@4@@Z @ 0x1800533EC (-SaveValueToRegistry@CLanguageAvailableFeaturesProvider@@IEAAJPEAUHKEY__@@AEBV-$basic_string@GU-.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800FA464 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLanguageAvailableFeaturesProvider::SaveToRegistry(CLanguageAvailableFeaturesProvider *this)
{
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h]
  void *v19[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  try
  {
    v16 = 0LL;
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v16);
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Control Panel\\International\\LanguageComponentsAvailable",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            phkResult,
            0LL);
    v4 = Key;
    if ( Key > 0 )
      v4 = (unsigned __int16)Key | 0x80070000;
    if ( (v4 & 0x80000000) == 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 232, v17);
      std::wstring::wstring(v19, L"AvailableLanguagePacks");
      v8 = CLanguageAvailableFeaturesProvider::SaveValueToRegistry(v7, v16, v19, (char *)this + 240);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          307LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
          (const char *)(unsigned int)v8);
      std::wstring::~wstring(v19);
      std::wstring::wstring(v19, L"AvailableSpeechFeatures");
      v10 = CLanguageAvailableFeaturesProvider::SaveValueToRegistry(v9, v16, v19, (char *)this + 304);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          313LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
          (const char *)(unsigned int)v10);
      std::wstring::~wstring(v19);
      std::wstring::wstring(v19, L"AvailableHandwritingFeatures");
      v12 = CLanguageAvailableFeaturesProvider::SaveValueToRegistry(v11, v16, v19, (char *)this + 368);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          319LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
          (const char *)(unsigned int)v12);
      std::wstring::~wstring(v19);
      std::wstring::wstring(v19, L"AvailableTextToSpeechFeatures");
      v14 = CLanguageAvailableFeaturesProvider::SaveValueToRegistry(v13, v16, v19, (char *)this + 432);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          325LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
          (const char *)(unsigned int)v14);
      std::wstring::~wstring(v19);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
        (const char *)v4,
        v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v16);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x149,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavai"
                                         "lablefeaturesprovider.cpp",
                           v5);
  }
  return result;
}
