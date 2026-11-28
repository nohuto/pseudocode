/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180179010
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F388 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180054E90 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18006AD40 (-ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800DBDD8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180153A90 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180161BC0 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180175FF0 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801794FC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801795D4 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DCCFC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r9
  unsigned int *v6; // r8
  void *v7; // rcx
  unsigned int *v8; // r8
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rax
  CreativeFramework::LockScreenCreativeConfigHelpers *v12; // rax
  unsigned __int16 **v13; // rdx
  int CurrentUserSidString; // eax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  const unsigned __int16 *v23; // [rsp+30h] [rbp-D8h]
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v25; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  int v27[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-90h] BYREF
  HKEY phkResult[3]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t Buffer[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    a3,
    a4,
    L"LockScreenSlideshow",
    v23,
    L"Microsoft\\Windows\\LockScreenSlideshow",
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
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
      v7 = pv;
      if ( pv )
      {
        if ( *(_WORD *)pv == a0[0] && *((_WORD *)pv + 1) == a0[1] )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v7);
      }
    }
    *((_BYTE *)this + 945) = (unsigned int)SHRegValueExists(hKey, L"SCRNSAVE.EXE", v6) != 0;
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, phkResult) )
  {
    if ( (unsigned int)SHRegValueExists(phkResult[0], L"SCRNSAVE.EXE", v8) )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult[0]);
  }
  if ( *((_BYTE *)this + 944) && (*((_BYTE *)this + 946) || *((_BYTE *)this + 945)) )
  {
    PersonalizeSettingsTelemetry::ScreenSaverIsCurrentlySet();
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
  }
  pv = (char *)this + 976;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pv);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow,
    this,
    v9);
  pv = (char *)this + 984;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pv);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL,
    this,
    v10);
  pv = (char *)this + 1008;
  v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pv);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    this,
    v11);
  *(_QWORD *)v27 = 0LL;
  v12 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)v27);
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v12, v13);
  v15 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    v16 = 152LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshowsingleton.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_27;
  }
  CurrentUserSidString = StringCchPrintfW(
                           Buffer,
                           260LL,
                           L"%s\\%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
                           *(_QWORD *)v27);
  v15 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    v16 = 154LL;
    goto LABEL_21;
  }
  pv = (char *)this + 1008;
  v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&pv);
  CRegistryChangeListener_CreateInstance(
    -2147483646LL,
    Buffer,
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    this,
    v17);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(this) >= 0 )
  {
    pv = 0LL;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, LPVOID *))(**((_QWORD **)this + 121) + 96LL))(
           *((_QWORD *)this + 121),
           &pv,
           &v25) >= 0 )
    {
      v28 = (__int64 *)((char *)this + 992);
      v18 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v28);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        pv,
        4LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList,
        this,
        v18);
      v28 = (__int64 *)((char *)this + 1000);
      v19 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v28);
      CRegistryChangeListener_CreateInstance(
        -2147483647LL,
        v25,
        0LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed,
        this,
        v19);
    }
    v20 = v25;
    v25 = 0LL;
    CoTaskMemFree(v20);
    v21 = pv;
    pv = 0LL;
    CoTaskMemFree(v21);
  }
  v15 = 0;
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v27);
  return v15;
}
