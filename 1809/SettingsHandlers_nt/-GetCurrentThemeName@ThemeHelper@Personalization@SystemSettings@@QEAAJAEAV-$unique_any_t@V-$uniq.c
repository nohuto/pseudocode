/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A51AC
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180199F20 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8904 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CB560 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x1801A50D0 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801A515C (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1801A5398 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *a1,
        void **a2)
{
  int CurrentThemeId; // ebx
  __int64 v4; // rdx
  unsigned __int16 **v6; // r8
  SystemSettings::Personalization::ThemeHelper *v7; // rcx
  int CurrentTheme; // eax
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *v12; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-28h] BYREF
  void **v15; // [rsp+38h] [rbp-18h]
  unsigned __int16 v16[4]; // [rsp+40h] [rbp-10h] BYREF
  char v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  SystemSettings::Personalization::ThemeHelper *v19; // [rsp+70h] [rbp+20h] BYREF
  int v20; // [rsp+80h] [rbp+30h] BYREF
  struct ITheme *v21; // [rsp+88h] [rbp+38h] BYREF

  v19 = a1;
  pv[1] = (LPVOID)-2LL;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(a1, &v20);
  if ( CurrentThemeId < 0 )
  {
    v4 = 196LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                     (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                     (int *)&v19);
  if ( CurrentThemeId < 0 )
  {
    v4 = 197LL;
    goto LABEL_3;
  }
  if ( v20 != (_DWORD)v19 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v7, &v21);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      bstrString = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v21 + 24LL))(v21, &bstrString);
      CurrentThemeId = v9;
      if ( v9 >= 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          pv,
          (char *)bstrString,
          0xFFFFFFFFFFFFFFFFuLL);
        if ( a2 == pv )
        {
          v12 = pv[0];
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            a2,
            pv[0]);
          v12 = 0LL;
        }
        if ( v12 )
          CoTaskMemFree(v12);
        if ( *a2 )
        {
          if ( bstrString )
            SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          return 0LL;
        }
        CurrentThemeId = -2147024882;
        v10 = 2147942414LL;
        v11 = 209LL;
      }
      else
      {
        v10 = (unsigned int)v9;
        v11 = 207LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v10);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        205LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    return (unsigned int)CurrentThemeId;
  }
  v15 = a2;
  *(_QWORD *)v16 = 0LL;
  v17 = 1;
  CurrentThemeId = SystemSettings::DataModel::GetResourceStringById(
                     (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomName",
                     (STRSAFE_LPWSTR *)v16,
                     v6);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v15,
      *(void **)v16);
  if ( CurrentThemeId < 0 )
  {
    v4 = 200LL;
    goto LABEL_3;
  }
  return 0LL;
}
