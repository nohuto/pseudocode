/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013EBA8
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18012E940 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180068058 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079CB4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007B5E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180130AE0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180220854 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(__int64 a1, __int64 a2, void **a3)
{
  int v5; // edi
  __int64 v6; // rdx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // ebx
  unsigned __int16 **v10; // r8
  int v11; // eax
  const char *v12; // r9
  bool v13; // di
  BOOL v14; // eax
  unsigned __int16 **v15; // r8
  __int64 v16; // rdx
  WCHAR *FileNameW; // rax
  const char *v18; // r9
  char *v19; // rdi
  const char *v20; // r9
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  void **v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  int v27; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  WCHAR String2[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v28 = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 264LL))(a2, &v26);
  if ( v5 < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 424LL))(a2, &v27);
  if ( v5 < 0 )
  {
    v6 = 290LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v26) && !v27 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a2 + 168LL))(a2, &lpString1) < 0
      || CompareStringOrdinal(lpString1, -1, &pszDefault, -1, 1) == 2 )
    {
      v22 = a3;
      v23 = 0LL;
      LOBYTE(v24) = 1;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SolidColor",
                             &v23,
                             v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v22);
      if ( ResourceStringById >= 0 )
        goto LABEL_36;
      v16 = 339LL;
    }
    else
    {
      v11 = SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL);
      v13 = v11 != 0;
      if ( !v11 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x133,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v12);
      if ( v13 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
      {
        v14 = IsOS(0x1Du);
        v22 = a3;
        v23 = 0LL;
        LOBYTE(v24) = 1;
        if ( v14 )
        {
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 &v23,
                                 v15);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v22);
          if ( ResourceStringById < 0 )
          {
            v16 = 312LL;
            goto LABEL_34;
          }
LABEL_36:
          if ( lpString1 )
            SysFreeString((BSTR)lpString1);
          return 0LL;
        }
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultClientName",
                               &v23,
                               v15);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v22);
        if ( ResourceStringById >= 0 )
          goto LABEL_36;
        v16 = 316LL;
      }
      else
      {
        FileNameW = PathFindFileNameW(lpString1);
        v19 = (char *)FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            v19,
            0xFFFFFFFFFFFFFFFFuLL,
            v20);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            a3,
            &pv);
          if ( pv )
            CoTaskMemFree(pv);
          if ( *a3 )
            goto LABEL_36;
          ResourceStringById = -2147024882;
          v16 = 327LL;
        }
        else
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            (char *)lpString1,
            0xFFFFFFFFFFFFFFFFuLL,
            v18);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            a3,
            &pv);
          if ( pv )
            CoTaskMemFree(pv);
          if ( *a3 )
            goto LABEL_36;
          ResourceStringById = -2147024882;
          v16 = 332LL;
        }
      }
    }
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( lpString1 )
      SysFreeString((BSTR)lpString1);
    return (unsigned int)ResourceStringById;
  }
  v22 = a3;
  v23 = 0LL;
  LOBYTE(v24) = 1;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Slideshow",
                         &v23,
                         v8);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v22);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  return 0LL;
}
