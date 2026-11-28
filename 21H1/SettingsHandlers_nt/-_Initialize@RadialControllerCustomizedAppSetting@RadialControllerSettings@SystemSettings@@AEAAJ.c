/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18019390C
 * Callers:
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x180192F4C (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079554 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007AE80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180160A48 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x180192B38 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180193D08 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180205664 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        LPCWSTR *a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  const WCHAR *LastPathSegment; // rax
  const char *v6; // r9
  bool v7; // zf
  char v8; // al
  void *v9; // rdi
  const char *v10; // r9
  __int64 v11; // rdx
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v12; // rdi
  const WCHAR *v13; // rdi
  __int64 *ppv; // rax
  HRESULT v15; // eax
  unsigned int v16; // edi
  __int64 v17; // r9
  int v18; // eax
  int AppBackgroundColor; // eax
  char *v20; // rdx
  void *v21; // rdi
  const char *v22; // r9
  char *v23; // rax
  const char *v24; // r9
  void *v25; // rdi
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  char *StringRawBuffer; // rax
  const char *v30; // r9
  void *v31; // rdi
  char *v32; // rdx
  void *v33; // rdi
  void *v34; // rdi
  int v35; // eax
  struct IShellItem2 *v36; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  LPVOID pv; // [rsp+90h] [rbp+48h] BYREF
  struct IShellItem2 *v40; // [rsp+98h] [rbp+50h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v41; // [rsp+A0h] [rbp+58h] BYREF
  LPVOID v42; // [rsp+A8h] [rbp+60h] BYREF

  v40 = 0LL;
  v4 = 0LL;
  v41 = 0LL;
  LastPathSegment = wil::FindLastPathSegment(a2[1], (const unsigned __int16 *)a2);
  if ( !LastPathSegment || (v7 = *LastPathSegment == 0, v8 = 1, v7) )
    v8 = 0;
  *((_BYTE *)this + 308) = v8;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    (char *)a2[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v6);
  v9 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)this + 31,
          &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v9 )
  {
    v11 = 260LL;
LABEL_45:
    v16 = -2147024882;
    v17 = 2147942414LL;
    goto LABEL_46;
  }
  v12 = 0LL;
  if ( !*((_BYTE *)this + 308) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 31);
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v40);
    v15 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            v13,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (void **)ppv);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = (unsigned int)v15;
      v11 = 264LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v17);
      goto LABEL_50;
    }
    v18 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v40, &v41);
    v16 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v18);
      v4 = v41;
      goto LABEL_50;
    }
    v4 = v41;
    pv = v41;
    if ( v41 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v41 + 8LL))(v41);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor(&pv, (unsigned int *)this + 76);
    v16 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v17 = (unsigned int)AppBackgroundColor;
      v11 = 266LL;
      goto LABEL_46;
    }
    v12 = v4;
  }
  v20 = (char *)a2[2];
  if ( v20 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v20,
      0xFFFFFFFFFFFFFFFFuLL,
      v10);
    v21 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 32,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v21 )
    {
      v11 = 271LL;
      goto LABEL_45;
    }
  }
  else
  {
    if ( !*((_BYTE *)this + 308) )
    {
      pv = 0LL;
      WindowsDeleteString(0LL);
      pv = 0LL;
      v26 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v12 + 48LL))(
              v12,
              &pv);
      v16 = v26;
      if ( v26 >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v42,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL,
          v30);
        v31 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                 (void **)this + 32,
                 &v42);
        if ( v42 )
          CoTaskMemFree(v42);
        if ( v31 )
        {
          WindowsDeleteString((HSTRING)pv);
          goto LABEL_36;
        }
        v16 = -2147024882;
        v27 = 2147942414LL;
        v28 = 285LL;
      }
      else
      {
        v27 = (unsigned int)v26;
        v28 = 284LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v27);
      WindowsDeleteString((HSTRING)pv);
      goto LABEL_50;
    }
    v23 = (char *)wil::FindLastPathSegment(a2[1], 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v23,
      0xFFFFFFFFFFFFFFFFuLL,
      v24);
    v25 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 32,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v25 )
    {
      v11 = 279LL;
      goto LABEL_45;
    }
  }
LABEL_36:
  v32 = (char *)a2[4];
  if ( v32 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v32,
      0xFFFFFFFFFFFFFFFFuLL,
      v22);
    v33 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 33,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v33 )
    {
      v11 = 291LL;
      goto LABEL_45;
    }
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL,
      v22);
    v34 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 33,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v34 )
    {
      v11 = 296LL;
      goto LABEL_45;
    }
  }
  v35 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v35 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v35);
  *((_BYTE *)this + 309) = 1;
  v16 = 0;
LABEL_50:
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  v36 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    ((void (__fastcall *)(struct IShellItem2 *))v36->lpVtbl->Release)(v36);
  }
  return v16;
}
