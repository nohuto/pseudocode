/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A5930
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180199900 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800BE78C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8904 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CB560 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1801A4C5C (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18025EB20 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(__int64 a1, __int64 a2, void **a3)
{
  int v5; // esi
  __int64 v6; // rdx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // ebx
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  unsigned __int16 **v11; // r8
  const char *v12; // r9
  WCHAR *FileNameW; // rax
  char *v14; // rdi
  void *v15; // rcx
  unsigned __int16 **v16; // r8
  __int64 v17; // rdx
  void *v18; // rcx
  void **v19; // [rsp+38h] [rbp-D0h]
  void **v20; // [rsp+38h] [rbp-D0h]
  void **v21; // [rsp+38h] [rbp-D0h]
  STRSAFE_LPWSTR v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h]
  LPCWSTR pszPath; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  int v26; // [rsp+60h] [rbp-A8h] BYREF
  int v27; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h]
  WCHAR String2[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v28 = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 232LL))(a2, &v26);
  if ( v5 < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 392LL))(a2, &v27);
  if ( v5 < 0 )
  {
    v6 = 290LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v26) && !v27 )
  {
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pszPath) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v10, pszPath) )
    {
      v21 = a3;
      v22 = 0LL;
      LOBYTE(v23) = 1;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SolidColor",
                             &v22,
                             v11);
      if ( (_BYTE)v23 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v21,
          v22);
      if ( ResourceStringById >= 0 )
        goto LABEL_49;
      v17 = 339LL;
    }
    else
    {
      if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL) )
      {
        if ( CompareStringOrdinal(pszPath, -1, String2, -1, 1) == 2 )
        {
          v20 = a3;
          v22 = 0LL;
          LOBYTE(v23) = 1;
          if ( IsOS(0x1Du) )
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                   &v22,
                                   v16);
            if ( (_BYTE)v23 )
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                v20,
                v22);
            if ( ResourceStringById < 0 )
            {
              v17 = 312LL;
              goto LABEL_47;
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultClientName",
                                   &v22,
                                   v16);
            if ( (_BYTE)v23 )
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                v20,
                v22);
            if ( ResourceStringById < 0 )
            {
              v17 = 316LL;
              goto LABEL_47;
            }
          }
          goto LABEL_49;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x133,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v12);
      }
      FileNameW = PathFindFileNameW(pszPath);
      v14 = (char *)FileNameW;
      if ( FileNameW )
      {
        PathRemoveExtensionW(FileNameW);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v14,
          0xFFFFFFFFFFFFFFFFuLL);
        if ( a3 == &pv )
        {
          v15 = pv;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            a3,
            pv);
          v15 = 0LL;
        }
        if ( v15 )
          CoTaskMemFree(v15);
        if ( !*a3 )
        {
          ResourceStringById = -2147024882;
          v17 = 327LL;
          goto LABEL_47;
        }
LABEL_49:
        if ( pszPath )
          SysFreeString((BSTR)pszPath);
        return 0LL;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        (char *)pszPath,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( a3 == &pv )
      {
        v18 = pv;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          a3,
          pv);
        v18 = 0LL;
      }
      if ( v18 )
        CoTaskMemFree(v18);
      if ( *a3 )
        goto LABEL_49;
      ResourceStringById = -2147024882;
      v17 = 332LL;
    }
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pszPath )
      SysFreeString((BSTR)pszPath);
    return (unsigned int)ResourceStringById;
  }
  v19 = a3;
  v22 = 0LL;
  LOBYTE(v23) = 1;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Slideshow",
                         &v22,
                         v8);
  if ( (_BYTE)v23 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v19,
      v22);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      295LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  return 0LL;
}
