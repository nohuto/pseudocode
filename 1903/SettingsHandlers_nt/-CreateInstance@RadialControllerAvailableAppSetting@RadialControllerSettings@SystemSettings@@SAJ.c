/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801C09F8
 * Callers:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801C3470 (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E370 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E5B0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F118 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F4C4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180068D68 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18006D800 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BF000 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detail.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a2)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  __int64 v6; // rdx
  const char *v7; // r9
  _QWORD *v8; // rax
  bool v9; // bl
  const char *v10; // r9
  _QWORD *cotaskmem_string_nothrow; // rax
  _QWORD *v12; // rax
  bool v13; // bl
  const char *v14; // r9
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  bool v17; // bl
  const unsigned __int16 *v18; // rdx
  const WCHAR *last_path_segment; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  void *v23; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>(&v22);
  v5 = v22;
  if ( !v22 )
  {
    v6 = 656LL;
LABEL_9:
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_15;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x295u,
    "AvailableAppSetting: appId=%ws, friendlyName=%ws, imagePath=%ws",
    *((_QWORD *)a1 + 1),
    *((_QWORD *)a1 + 2),
    *((_QWORD *)a1 + 4));
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v23,
    *((char **)a1 + 1),
    0xFFFFFFFFFFFFFFFFuLL,
    v7);
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
         (_QWORD *)(v5 + 216),
         &v23);
  v9 = Microsoft::WRL::operator==<IThemeManager2>(v8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  if ( v9 )
  {
    v6 = 663LL;
    goto LABEL_9;
  }
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&v23, *((char **)a1 + 2), 0xFFFFFFFFFFFFFFFFuLL, v10);
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (_QWORD *)(v5 + 232),
          cotaskmem_string_nothrow);
  v13 = Microsoft::WRL::operator==<IThemeManager2>(v12);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  if ( v13 )
  {
    v6 = 664LL;
    goto LABEL_9;
  }
  v15 = wil::make_cotaskmem_string_nothrow(&v23, *((char **)a1 + 4), 0xFFFFFFFFFFFFFFFFuLL, v14);
  v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (_QWORD *)(v5 + 240),
          v15);
  v17 = Microsoft::WRL::operator==<IThemeManager2>(v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  if ( v17 )
  {
    v6 = 665LL;
    goto LABEL_9;
  }
  *(_BYTE *)(v5 + 248) = *((_BYTE *)a1 + 48);
  last_path_segment = wil::find_last_path_segment(*(LPCWSTR *)(v5 + 216), v18);
  *(_BYTE *)(v5 + 249) = last_path_segment && *last_path_segment;
  v22 = 0LL;
  *a2 = (struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)v5;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v3;
}
