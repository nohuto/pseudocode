/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801ECB58
 * Callers:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801EF67C (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8904 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CB560 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C7E84 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EB024 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detail.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801EE710 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  LPCWSTR *v7; // r12
  void *v8; // rcx
  LPCWSTR v9; // r14
  void *v10; // rcx
  __int64 v11; // r14
  const unsigned __int16 *v12; // rdx
  void *v13; // rcx
  __int64 v14; // r14
  const WCHAR *LastPathSegment; // rax
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v18; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v19[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>(&v21);
  v5 = v21;
  if ( !v21 )
  {
    v6 = 656LL;
LABEL_24:
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_30;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x295u,
    "AvailableAppSetting: appId=%ws, friendlyName=%ws, imagePath=%ws",
    *((_QWORD *)a1 + 1),
    *((_QWORD *)a1 + 2),
    *((_QWORD *)a1 + 4));
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    *((char **)a1 + 1),
    0xFFFFFFFFFFFFFFFFuLL);
  v7 = (LPCWSTR *)(v5 + 216);
  if ( (LPVOID *)(v5 + 216) == &pv )
  {
    v8 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 216),
      pv);
    v8 = 0LL;
  }
  v9 = *v7;
  if ( v8 )
    CoTaskMemFree(v8);
  if ( !v9 )
  {
    v6 = 663LL;
    goto LABEL_24;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v18,
    *((char **)a1 + 2),
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (LPVOID *)(v5 + 232) == &v18 )
  {
    v10 = v18;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 232),
      v18);
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(v5 + 232);
  if ( v10 )
    CoTaskMemFree(v10);
  if ( !v11 )
  {
    v6 = 664LL;
    goto LABEL_24;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    v19,
    *((char **)a1 + 4),
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (LPVOID *)(v5 + 240) == v19 )
  {
    v13 = v19[0];
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 240),
      v19[0]);
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v5 + 240);
  if ( v13 )
    CoTaskMemFree(v13);
  if ( !v14 )
  {
    v6 = 665LL;
    goto LABEL_24;
  }
  *(_BYTE *)(v5 + 248) = *((_BYTE *)a1 + 48);
  LastPathSegment = wil::FindLastPathSegment(*v7, v12);
  *(_BYTE *)(v5 + 249) = LastPathSegment && *LastPathSegment;
  v21 = 0LL;
  *a2 = (struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)v5;
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
