/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801C0BCC
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C12E0 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E370 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F118 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F4C4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BF000 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detail.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a1)
{
  unsigned int v2; // edi
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  const wchar_t *v6; // rax
  rsize_t v7; // r15
  char *v8; // rax
  char *v9; // rbx
  _QWORD *v10; // rax
  bool v11; // bl
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>((__int64 *)&v14);
  v3 = v14;
  if ( v14 )
  {
    v5 = 0x7FFFFFFFLL;
    v6 = L"Win32AppDefaultAppId";
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = 2 * (v6 - L"Win32AppDefaultAppId");
    v8 = (char *)CoTaskMemAlloc(v7 + 2);
    v9 = v8;
    if ( v8 )
    {
      memcpy_s(v8, v7 + 2, L"Win32AppDefaultAppId", v7);
      *(_WORD *)&v9[v7] = 0;
    }
    v15 = v9;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (_QWORD *)v3 + 27,
            &v15);
    v11 = Microsoft::WRL::operator==<IThemeManager2>(v10);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
    if ( !v11 )
    {
      v14 = 0LL;
      *a1 = v3;
      goto LABEL_12;
    }
    v4 = 643LL;
  }
  else
  {
    v4 = 640LL;
  }
  v2 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)0x8007000ELL);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v2;
}
