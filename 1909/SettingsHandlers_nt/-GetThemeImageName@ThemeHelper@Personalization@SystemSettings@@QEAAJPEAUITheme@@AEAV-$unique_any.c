/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18006BCF8
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18016F5B0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E820 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F734 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180069868 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800698BC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800DCD04 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18017B400 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180226CE0 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int ResourceStringById; // ebx
  __int64 v6; // rdx
  unsigned __int16 **v8; // r8
  __int64 v9; // rbx
  OLECHAR **v10; // rdx
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  unsigned __int16 **v12; // r8
  const char *v13; // r9
  WCHAR *FileNameW; // rax
  const char *v15; // r9
  char *v16; // rbx
  const char *v17; // r9
  __int64 v18; // rdx
  BOOL v19; // eax
  unsigned __int16 **v20; // r8
  int v21; // [rsp+28h] [rbp-E0h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h] BYREF
  int v28; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  WCHAR String2[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v29 = -2LL;
  ResourceStringById = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 264))(a2, &v27);
  if ( ResourceStringById < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById,
      v21);
    return (unsigned int)ResourceStringById;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 424))(a2, &v28);
  if ( ResourceStringById < 0 )
  {
    v6 = 290LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v27) && !v28 )
  {
    pszPath = 0LL;
    v9 = *a2;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&pszPath);
    if ( (*(int (__fastcall **)(__int64 *, OLECHAR **))(v9 + 168))(a2, v10) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v11, (const unsigned __int16 *)pszPath) )
    {
      v23 = a3;
      v24 = 0LL;
      LOBYTE(v25) = 1;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SolidColor",
                             (const unsigned __int16 *)&v24,
                             v12);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v23);
      if ( ResourceStringById >= 0 )
        goto LABEL_35;
      v18 = 339LL;
    }
    else
    {
      if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL) )
      {
        if ( CompareStringOrdinal(pszPath, -1, String2, -1, 1) == 2 )
        {
          v19 = IsOS(0x1Du);
          v23 = a3;
          v24 = 0LL;
          LOBYTE(v25) = 1;
          if ( v19 )
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                   (const unsigned __int16 *)&v24,
                                   v20);
            wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v23);
            if ( ResourceStringById >= 0 )
              goto LABEL_35;
            v18 = 312LL;
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultClientName",
                                   (const unsigned __int16 *)&v24,
                                   v20);
            wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v23);
            if ( ResourceStringById >= 0 )
              goto LABEL_35;
            v18 = 316LL;
          }
          goto LABEL_33;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x133,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v13);
      }
      FileNameW = PathFindFileNameW(pszPath);
      v16 = (char *)FileNameW;
      if ( FileNameW )
      {
        PathRemoveExtensionW(FileNameW);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v16,
          0xFFFFFFFFFFFFFFFFuLL,
          v17);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a3,
          &pv);
        if ( pv )
          CoTaskMemFree(pv);
        if ( !*a3 )
        {
          ResourceStringById = -2147024882;
          v18 = 327LL;
          goto LABEL_33;
        }
LABEL_35:
        if ( pszPath )
          SysFreeString((BSTR)pszPath);
        return 0LL;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)pszPath,
        0xFFFFFFFFFFFFFFFFuLL,
        v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        a3,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      if ( *a3 )
        goto LABEL_35;
      ResourceStringById = -2147024882;
      v18 = 332LL;
    }
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById,
      v21);
    if ( pszPath )
      SysFreeString((BSTR)pszPath);
    return (unsigned int)ResourceStringById;
  }
  v23 = a3;
  v24 = 0LL;
  LOBYTE(v25) = 1;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Slideshow",
                         (const unsigned __int16 *)&v24,
                         v8);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v23);
  if ( ResourceStringById < 0 )
  {
    v6 = 295LL;
    goto LABEL_3;
  }
  return 0LL;
}
