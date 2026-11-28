/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801C35FC
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801C0DD4 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E370 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E5B0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F118 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F4C4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180068D68 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18006D800 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801C123C (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C26D0 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801C2BA0 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802160EC (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        const WCHAR **a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  const char *v5; // r9
  _QWORD *v6; // rax
  bool v7; // di
  const char *v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r9
  int v13; // eax
  int AppBackgroundColor; // eax
  char *v15; // rdx
  _QWORD *cotaskmem_string_nothrow; // rax
  _QWORD *v17; // rax
  bool v18; // bl
  const char *v19; // r9
  char *last_path_segment; // rax
  const char *v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  bool v24; // bl
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  char *StringRawBuffer; // rax
  const char *v29; // r9
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  bool v32; // bl
  char *v33; // rdx
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  bool v36; // bl
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  bool v39; // bl
  int v40; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v44; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+90h] [rbp+50h] BYREF
  void *v46; // [rsp+98h] [rbp+58h] BYREF

  ppv = 0LL;
  v4 = 0LL;
  v44 = 0LL;
  *((_BYTE *)this + 308) = anonymous_namespace_::IsDesktopApp(a2[1], (const unsigned __int16 *)a2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &string,
    (char *)a2[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v5);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
         (_QWORD *)this + 31,
         &string);
  v7 = Microsoft::WRL::operator==<IThemeManager2>(v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
  if ( v7 )
  {
    v9 = 260LL;
LABEL_29:
    v11 = -2147024882;
    v12 = 2147942414LL;
    goto LABEL_30;
  }
  if ( !*((_BYTE *)this + 308) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v10 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            *((PCWSTR *)this + 31),
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (void **)&ppv);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = (unsigned int)v10;
      v9 = 264LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v12);
      goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v13 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v44);
    v11 = v13;
    if ( v13 < 0 )
    {
      v12 = (unsigned int)v13;
      v9 = 265LL;
      goto LABEL_30;
    }
    v4 = v44;
    string = (HSTRING)v44;
    if ( v44 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v44 + 8LL))(v44);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&string, (unsigned int *)this + 76);
    v11 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v12 = (unsigned int)AppBackgroundColor;
      v9 = 266LL;
      goto LABEL_30;
    }
  }
  v15 = (char *)a2[2];
  if ( v15 )
  {
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&string, v15, 0xFFFFFFFFFFFFFFFFuLL, v8);
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (_QWORD *)this + 32,
            cotaskmem_string_nothrow);
    v18 = Microsoft::WRL::operator==<IThemeManager2>(v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
    if ( v18 )
    {
      v9 = 271LL;
      goto LABEL_29;
    }
    goto LABEL_24;
  }
  if ( *((_BYTE *)this + 308) )
  {
    last_path_segment = (char *)wil::find_last_path_segment(a2[1], 0LL);
    v22 = wil::make_cotaskmem_string_nothrow(&string, last_path_segment, 0xFFFFFFFFFFFFFFFFuLL, v21);
    v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (_QWORD *)this + 32,
            v22);
    v24 = Microsoft::WRL::operator==<IThemeManager2>(v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
    if ( v24 )
    {
      v9 = 279LL;
      goto LABEL_29;
    }
    goto LABEL_24;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v25 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v4 + 48LL))(
          v4,
          &string);
  v11 = v25;
  if ( v25 < 0 )
  {
    v26 = (unsigned int)v25;
    v27 = 284LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v26);
    WindowsDeleteString(string);
    goto LABEL_34;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v30 = wil::make_cotaskmem_string_nothrow(&v46, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL, v29);
  v31 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (_QWORD *)this + 32,
          v30);
  v32 = Microsoft::WRL::operator==<IThemeManager2>(v31);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v46);
  if ( v32 )
  {
    v11 = -2147024882;
    v26 = 2147942414LL;
    v27 = 285LL;
    goto LABEL_22;
  }
  WindowsDeleteString(string);
LABEL_24:
  v33 = (char *)a2[4];
  if ( v33 )
  {
    v34 = wil::make_cotaskmem_string_nothrow(&string, v33, 0xFFFFFFFFFFFFFFFFuLL, v19);
    v35 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (_QWORD *)this + 33,
            v34);
    v36 = Microsoft::WRL::operator==<IThemeManager2>(v35);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
    if ( v36 )
    {
      v9 = 291LL;
      goto LABEL_29;
    }
  }
  else
  {
    v37 = wil::make_cotaskmem_string_nothrow(&string, (char *)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL, v19);
    v38 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (_QWORD *)this + 33,
            v37);
    v39 = Microsoft::WRL::operator==<IThemeManager2>(v38);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&string);
    if ( v39 )
    {
      v9 = 296LL;
      goto LABEL_29;
    }
  }
  v40 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v40 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v40);
  *((_BYTE *)this + 309) = 1;
  v11 = 0;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v11;
}
