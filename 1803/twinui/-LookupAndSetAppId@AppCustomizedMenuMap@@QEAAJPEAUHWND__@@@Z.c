/*
 * XREFs of ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180203BFC
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1801F5714 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x180208D64 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::LookupAndSetAppId(AppCustomizedMenuMap *this, HWND a2)
{
  unsigned __int16 **v4; // r8
  int ImmersiveAppIdFromWindow; // eax
  HRESULT Instance; // eax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, (LPWSTR *)&pv, v4);
  if ( ImmersiveAppIdFromWindow < 0
    && ImmersiveAppIdFromWindow != -2147023728
    && ImmersiveAppIdFromWindow != -2147024809 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x54Du,
      "LookupAndSetAppId: immersiveAppId.hr=0x%08x",
      ImmersiveAppIdFromWindow);
  }
  if ( !pv )
  {
    if ( !*((_QWORD *)this + 34) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)this + 34);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1366LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)Instance);
    }
    v7 = *((_QWORD *)this + 34);
    if ( v7 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, LPVOID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             &pv,
             0LL,
             0LL,
             0LL);
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024809 )
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x561u,
          "LookupAndSetAppId: resolverAppId.hr=0x%08x",
          v8);
    }
  }
  if ( pv )
  {
    v9 = AppCustomizedMenuMap::_SetAppId(this, (const unsigned __int16 *)pv);
    v10 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_19;
    v11 = 1384LL;
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x56Du,
      "LookupAndSetAppId: invalid aumid");
    v9 = AppCustomizedMenuMap::_SetAppId(this, L"Global");
    v10 = retaddr;
    if ( v9 >= 0 )
      goto LABEL_19;
    v11 = 1390LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    v11,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v9);
LABEL_19:
  if ( pv )
    CoTaskMemFree(pv);
  return 0LL;
}
