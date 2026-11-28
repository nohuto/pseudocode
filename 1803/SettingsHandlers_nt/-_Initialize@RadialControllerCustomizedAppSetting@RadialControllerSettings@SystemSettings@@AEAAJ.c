/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EF504
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801ECDA4 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800BE440 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C821C (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801ED204 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801EE5C4 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801EEAA8 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802452B8 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        const WCHAR **a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  PCWSTR *v5; // rdi
  void *v6; // rcx
  PCWSTR v7; // r14
  unsigned int v8; // edi
  HRESULT v9; // eax
  int v10; // eax
  int AppBackgroundColor; // eax
  char *v12; // rdx
  void *v13; // rcx
  __int64 v14; // rbx
  char *LastPathSegment; // rax
  void *v16; // rcx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  char *StringRawBuffer; // rax
  void *v22; // rcx
  __int64 v23; // rbx
  char *v24; // rdx
  void *v25; // rcx
  __int64 v26; // rbx
  const WCHAR *v27; // rax
  __int64 v28; // rcx
  rsize_t v29; // rdi
  char *v30; // rax
  char *v31; // rbx
  char *v32; // rax
  __int64 v33; // rdi
  int v34; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v38; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+90h] [rbp+50h] BYREF
  LPVOID v40; // [rsp+98h] [rbp+58h] BYREF

  ppv = 0LL;
  v4 = 0LL;
  v38 = 0LL;
  *((_BYTE *)this + 308) = anonymous_namespace_::IsDesktopApp(a2[1], (const unsigned __int16 *)a2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    (char *)a2[1],
    0xFFFFFFFFFFFFFFFFuLL);
  v5 = (PCWSTR *)((char *)this + 248);
  if ( (LPVOID *)((char *)this + 248) == &pv )
  {
    v6 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 31,
      pv);
    v6 = 0LL;
  }
  v7 = *v5;
  if ( v6 )
    CoTaskMemFree(v6);
  if ( !v7 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_66;
  }
  if ( !*((_BYTE *)this + 308) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v9 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           *v5,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&ppv);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_66;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v10 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v38);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        265LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_66;
    }
    v4 = v38;
    pv = v38;
    if ( v38 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v38 + 8LL))(v38);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&pv, (unsigned int *)this + 76);
    v8 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        266LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppBackgroundColor);
      goto LABEL_66;
    }
  }
  v12 = (char *)a2[2];
  if ( v12 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v12,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (LPVOID *)((char *)this + 256) == &pv )
    {
      v13 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 32,
        pv);
      v13 = 0LL;
    }
    v14 = *((_QWORD *)this + 32);
    if ( v13 )
      CoTaskMemFree(v13);
    if ( !v14 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_66;
    }
    goto LABEL_44;
  }
  if ( *((_BYTE *)this + 308) )
  {
    LastPathSegment = (char *)wil::FindLastPathSegment(a2[1], 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      LastPathSegment,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (LPVOID *)((char *)this + 256) == &pv )
    {
      v16 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 32,
        pv);
      v16 = 0LL;
    }
    v17 = *((_QWORD *)this + 32);
    if ( v16 )
      CoTaskMemFree(v16);
    if ( !v17 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        279LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_66;
    }
    goto LABEL_44;
  }
  pv = 0LL;
  WindowsDeleteString(0LL);
  pv = 0LL;
  v18 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v4 + 48LL))(
          v4,
          &pv);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = (unsigned int)v18;
    v20 = 284LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v19);
    WindowsDeleteString((HSTRING)pv);
    goto LABEL_66;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v40,
    StringRawBuffer,
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (LPVOID *)((char *)this + 256) == &v40 )
  {
    v22 = v40;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 32,
      v40);
    v22 = 0LL;
  }
  v23 = *((_QWORD *)this + 32);
  if ( v22 )
    CoTaskMemFree(v22);
  if ( !v23 )
  {
    v8 = -2147024882;
    v19 = 2147942414LL;
    v20 = 285LL;
    goto LABEL_42;
  }
  WindowsDeleteString((HSTRING)pv);
LABEL_44:
  v24 = (char *)a2[4];
  if ( v24 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v24,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( (LPVOID *)((char *)this + 264) == &pv )
    {
      v25 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 33,
        pv);
      v25 = 0LL;
    }
    v26 = *((_QWORD *)this + 33);
    if ( v25 )
      CoTaskMemFree(v25);
    if ( !v26 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_66;
    }
  }
  else
  {
    v27 = &PreviousValue;
    v28 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v27 )
        break;
      ++v27;
      --v28;
    }
    while ( v28 );
    v29 = 2 * (v27 - &PreviousValue);
    v30 = (char *)CoTaskMemAlloc(v29 + 2);
    v31 = v30;
    if ( v30 )
    {
      memcpy_s(v30, v29 + 2, &PreviousValue, v29);
      *(_WORD *)&v31[v29] = 0;
    }
    v32 = v31;
    if ( (LPVOID *)((char *)this + 264) != &pv )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 33,
        v31);
      v31 = 0LL;
      v32 = 0LL;
    }
    v33 = *((_QWORD *)this + 33);
    if ( v32 )
      CoTaskMemFree(v31);
    if ( !v33 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        296LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_66;
    }
  }
  v34 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v34 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v34);
  *((_BYTE *)this + 309) = 1;
  v8 = 0;
LABEL_66:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v8;
}
