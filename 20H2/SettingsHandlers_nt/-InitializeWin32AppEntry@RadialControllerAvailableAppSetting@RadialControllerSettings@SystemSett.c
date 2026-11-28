/*
 * XREFs of ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180199A78
 * Callers:
 *     ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180199650 (-SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079814 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007B140 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180161EB8 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x1801A43F8 (-AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  char *StringRawBuffer; // rax
  const char *v9; // r9
  void *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  const WCHAR *v15; // r13
  __int64 *v16; // rax
  const unsigned __int16 *v17; // rdx
  __int64 v18; // r12
  HSTRING v19; // rdi
  DWORD LastError; // ebx
  char *LastPathSegment; // rax
  const char *v22; // r9
  void *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  const char *v27; // r9
  __int64 v28; // rcx
  void *v29; // rbx
  __int64 v30; // rdx
  const unsigned __int16 *v31; // rbx
  const unsigned __int16 *v32; // rdi
  const unsigned __int16 *v33; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  __int64 v35; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  HSTRING string; // [rsp+80h] [rbp+48h] BYREF
  __int64 *v38; // [rsp+88h] [rbp+50h]
  __int64 v39; // [rsp+90h] [rbp+58h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+60h] BYREF

  v38 = a2;
  *(_WORD *)(a1 + 248) = 257;
  v4 = *a2;
  v39 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = v39;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v4 + 152LL))(v4, &string);
  v6 = v5;
  if ( v5 >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v9);
    v10 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)(a1 + 216),
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v10 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x344,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      WindowsDeleteString(string);
      string = 0LL;
      v11 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      goto LABEL_15;
    }
    WindowsDeleteString(string);
    string = 0LL;
    v12 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x343,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(string);
    string = 0LL;
    v7 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( (v6 & 0x80000000) != 0 )
  {
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x337,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v6);
    v13 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v13 + 16LL))(v13, *v13);
    }
    return v6;
  }
  v15 = *(const WCHAR **)(a1 + 216);
  string = 0LL;
  v39 = 0LL;
  v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v39);
  if ( SHCreateItemFromParsingName(v15, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v16) >= 0 )
  {
    v18 = v39;
    v19 = string;
    if ( string )
    {
      LastError = GetLastError();
      CoTaskMemFree(v19);
      SetLastError(LastError);
    }
    string = 0LL;
    (*(void (__fastcall **)(__int64, const PROPERTYKEY *, HSTRING *))(*(_QWORD *)v18 + 136LL))(
      v18,
      &PKEY_FileDescription,
      &string);
  }
  if ( !string )
  {
    LastPathSegment = (char *)wil::FindLastPathSegment(v15, v17);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      LastPathSegment,
      0xFFFFFFFFFFFFFFFFuLL,
      v22);
    v23 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)&string,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v23 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x355,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v24 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( string )
        CoTaskMemFree(string);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v26 = *a2;
      if ( !*a2 )
        return v6;
      *a2 = 0LL;
      goto LABEL_44;
    }
  }
  pv = *(LPVOID *)(a1 + 232);
  *(_QWORD *)(a1 + 232) = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(a1 + 232),
    (void **)&string);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)&string,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  v28 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( string )
    CoTaskMemFree(string);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &string,
    *(char **)(a1 + 216),
    0xFFFFFFFFFFFFFFFFuLL,
    v27);
  v29 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)(a1 + 240),
           (void **)&string);
  if ( string )
    CoTaskMemFree(string);
  if ( !v29 )
  {
    v6 = -2147024882;
    v30 = 825LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v6);
    v26 = *a2;
    if ( !*a2 )
      return v6;
    *a2 = 0LL;
LABEL_44:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 16LL))(v26, v25);
    return v6;
  }
  v31 = *(const unsigned __int16 **)(a1 + 240);
  v32 = *(const unsigned __int16 **)(a1 + 232);
  v33 = *(const unsigned __int16 **)(a1 + 216);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v6 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
         Instance,
         v33,
         v32,
         v31);
  if ( (v6 & 0x80000000) != 0 )
  {
    v30 = 827LL;
    goto LABEL_42;
  }
  v35 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return 0LL;
}
