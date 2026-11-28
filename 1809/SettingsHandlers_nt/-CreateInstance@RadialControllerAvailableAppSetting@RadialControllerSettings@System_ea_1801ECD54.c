/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801ECD54
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ED4D0 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CB560 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801EB024 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@$$V@Detail.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        void ***a1)
{
  unsigned int v2; // edi
  void **v3; // rbp
  __int64 v4; // rcx
  const wchar_t *v5; // rax
  rsize_t v6; // rsi
  char *v7; // rax
  char *v8; // rbx
  void *v9; // rsi
  char v11; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void **v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,>((__int64 *)&v13);
  v3 = v13;
  if ( v13 )
  {
    v4 = 0x7FFFFFFFLL;
    v5 = L"Win32AppDefaultAppId";
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = 2 * (v5 - L"Win32AppDefaultAppId");
    v7 = (char *)CoTaskMemAlloc(v6 + 2);
    v8 = v7;
    if ( v7 )
    {
      memcpy_s(v7, v6 + 2, L"Win32AppDefaultAppId", v6);
      *(_WORD *)&v8[v6] = 0;
    }
    if ( v3 + 27 != (void **)&v11 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        v3 + 27,
        v8);
      v8 = 0LL;
    }
    v9 = v3[27];
    if ( v8 )
      CoTaskMemFree(v8);
    if ( v9 )
    {
      v13 = 0LL;
      *a1 = v3;
    }
    else
    {
      v2 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        643LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      640LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v2;
}
