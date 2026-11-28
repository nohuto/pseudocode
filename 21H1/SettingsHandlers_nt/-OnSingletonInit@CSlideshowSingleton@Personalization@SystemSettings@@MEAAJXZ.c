/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180139640
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005BAB4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FFA00 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18010CA4C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011C904 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180134340 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180139F34 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801C56F0 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        void **this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r9
  void *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  __int64 *v10; // r14
  void *v11; // rcx
  unsigned __int16 **v12; // rdx
  int CurrentUserSidString; // eax
  unsigned int v14; // esi
  void *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  const unsigned __int16 *lpcbData; // [rsp+30h] [rbp-D8h]
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v25; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v28[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v29[32]; // [rsp+88h] [rbp-80h] BYREF
  wchar_t Buffer[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v28[1] = (LPVOID)-2LL;
  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    this + 22,
    (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    a3,
    a4,
    (char *)L"LockScreenSlideshow",
    lpcbData,
    (char *)L"Microsoft\\Windows\\LockScreenSlideshow",
    (char *)L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    0xAu);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
          0,
          0x20019u,
          &hKey) )
  {
    pv = 0LL;
    if ( (int)SHRegAllocData(hKey, 0LL, (const WCHAR *)L"ScreenSaveActive", v5, &pv) >= 0 )
    {
      v6 = pv;
      if ( pv )
      {
        if ( *(_WORD *)pv == 48 && !*((_WORD *)pv + 1) )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v6);
      }
    }
    *((_BYTE *)this + 945) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
  {
    if ( !RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult);
  }
  if ( *((_BYTE *)this + 944) && (*((_BYTE *)this + 946) || *((_BYTE *)this + 945)) )
  {
    v7 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v7,
        (unsigned __int8 *)dword_18032CF42,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v29);
    LODWORD(v25) = 0;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      4u,
      (BYTE *)&v25,
      4u);
  }
  v8 = this[122];
  if ( v8 )
  {
    this[122] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow,
    this,
    this + 122);
  v9 = this[123];
  if ( v9 )
  {
    this[123] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL,
    this,
    this + 123);
  v10 = (__int64 *)(this + 126);
  v11 = this[126];
  if ( v11 )
  {
    *v10 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    this,
    this + 126);
  v28[0] = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)v28,
                           v12);
  v14 = CurrentUserSidString;
  v15 = v28[0];
  if ( CurrentUserSidString < 0 )
  {
    v16 = 152LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshowsingleton.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_41;
  }
  CurrentUserSidString = StringCchPrintfW(
                           Buffer,
                           260LL,
                           L"%s\\%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
                           v28[0]);
  v14 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    v16 = 154LL;
    goto LABEL_29;
  }
  v17 = *v10;
  if ( *v10 )
  {
    *v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483646LL,
    Buffer,
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    this,
    this + 126);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager((SystemSettings::Personalization::CSlideshowSingleton *)this) >= 0 )
  {
    pv = 0LL;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(void *, LPVOID *, LPVOID *))(*(_QWORD *)this[121] + 96LL))(this[121], &pv, &v25) >= 0 )
    {
      v18 = this[124];
      if ( v18 )
      {
        this[124] = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        pv,
        4LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList,
        this,
        this + 124);
      v19 = this[125];
      if ( v19 )
      {
        this[125] = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        v25,
        0LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed,
        this,
        this + 125);
    }
    v20 = v25;
    v25 = 0LL;
    CoTaskMemFree(v20);
    v21 = pv;
    pv = 0LL;
    CoTaskMemFree(v21);
  }
  v14 = 0;
LABEL_41:
  if ( v15 )
    CoTaskMemFree(v15);
  return v14;
}
