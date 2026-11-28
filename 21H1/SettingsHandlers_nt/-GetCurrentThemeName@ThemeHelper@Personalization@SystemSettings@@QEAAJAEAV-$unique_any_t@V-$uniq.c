/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013C8FC
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18012ED10 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180079554 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18007AE80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18012EE60 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x18013C870 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18013CAE0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *a1,
        void **a2)
{
  int CurrentThemeId; // ebx
  __int64 v4; // rdx
  int v6; // eax
  unsigned __int16 **v7; // r8
  __int64 v8; // rcx
  int CurrentTheme; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // r9
  __int64 v13; // rdx
  struct ITheme *v14; // rcx
  struct ITheme *v15; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-28h] BYREF
  void **v18; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-10h] BYREF
  char v20; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  SystemSettings::Personalization::ThemeHelper *v22; // [rsp+70h] [rbp+20h] BYREF
  int v23; // [rsp+80h] [rbp+30h] BYREF
  struct ITheme *v24; // [rsp+88h] [rbp+38h] BYREF

  v22 = a1;
  pv[1] = (LPVOID)-2LL;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(a1, &v23);
  if ( CurrentThemeId < 0 )
  {
    v4 = 196LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::Personalization::ThemeHelper **))(**((_QWORD **)&xmmword_180394670
                                                                                             + 1)
                                                                                          + 104LL))(
         *((_QWORD *)&xmmword_180394670 + 1),
         &v22);
  v8 = (unsigned int)v22;
  if ( v6 < 0 )
    v8 = 0xFFFFFFFFLL;
  LODWORD(v22) = v8;
  if ( v23 != (_DWORD)v8 )
  {
    v24 = 0LL;
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(
                     (SystemSettings::Personalization::ThemeHelper *)v8,
                     &v24);
    CurrentThemeId = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      bstrString = 0LL;
      v10 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v24 + 24LL))(v24, &bstrString);
      CurrentThemeId = v10;
      if ( v10 >= 0 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          pv,
          (char *)bstrString,
          0xFFFFFFFFFFFFFFFFuLL,
          v11);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a2,
          pv);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( *a2 )
        {
          if ( bstrString )
            SysFreeString(bstrString);
          v15 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v15 + 16LL))(v15);
          }
          return 0LL;
        }
        CurrentThemeId = -2147024882;
        v12 = 2147942414LL;
        v13 = 209LL;
      }
      else
      {
        v12 = (unsigned int)v10;
        v13 = 207LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)v12);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    v14 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(struct ITheme *, _QWORD))(*(_QWORD *)v14 + 16LL))(v14, *(_QWORD *)v14);
    }
    return (unsigned int)CurrentThemeId;
  }
  v18 = a2;
  v19 = 0LL;
  v20 = 1;
  CurrentThemeId = SystemSettings::DataModel::GetResourceStringById(
                     (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomName",
                     &v19,
                     v7);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v18);
  if ( CurrentThemeId < 0 )
  {
    v4 = 200LL;
    goto LABEL_3;
  }
  return 0LL;
}
