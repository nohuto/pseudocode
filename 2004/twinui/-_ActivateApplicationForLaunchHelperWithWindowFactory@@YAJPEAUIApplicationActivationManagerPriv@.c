/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180057764
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A010 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180026850 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180057550 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180057724 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_999dc00085dcb4e97168c8687495f75d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_999dc00085dcb4e97168c8687495f75d_@@@Z @ 0x1800596E0 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@$$QEAPEAUIUnknown@@@Z @ 0x18041CD88 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microso.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IUnknown *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  _DWORD *v8; // rsi
  __int64 v10; // r15
  const WCHAR *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  HRESULT Site; // eax
  __int64 v19; // rdi
  HSTRING v20; // rbx
  HRESULT v22; // eax
  __int64 v23; // rdx
  IUnknown *punkSite; // [rsp+40h] [rbp-99h] BYREF
  void *ppv; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  __int64 v27; // [rsp+58h] [rbp-81h] BYREF
  HSTRING v28; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-71h] BYREF
  __int64 v30; // [rsp+70h] [rbp-69h]
  __int64 v31; // [rsp+78h] [rbp-61h]
  _QWORD v32[2]; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v33[4]; // [rsp+90h] [rbp-49h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+3Fh]

  v8 = a8;
  v10 = a7;
  v29 = 0LL;
  v30 = 0LL;
  *a8 = 0;
  v31 = 0LL;
  punk = a1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  v30 = -1LL;
  v31 = -1LL;
  if ( (int)ParseAppUserModelId(a4, 0LL, &v29) >= 0 )
    a4 = v29;
  v27 = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)string,
    (const WCHAR *)a4);
  v13 = &pszDefault;
  v28 = string[0];
  if ( a3 )
    v13 = a3;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v33, v13);
  punkSite = (IUnknown *)v33[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v32[0] = &punkSite;
  v32[1] = &v28;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_999dc00085dcb4e97168c8687495f75d_>(
          v15,
          v14,
          &v27,
          v32);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_11;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  v17 = Site;
  if ( Site < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)Site);
    goto LABEL_10;
  }
  if ( !a6 )
    goto LABEL_8;
  punkSite = 0LL;
  v28 = (HSTRING)ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
  v22 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(
          &punkSite,
          &a6,
          &v28);
  v17 = v22;
  if ( v22 < 0 )
  {
    v23 = 54LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    goto LABEL_9;
  }
  v22 = IUnknown_SetSite(punk, punkSite);
  v17 = v22;
  if ( v22 < 0 )
  {
    v23 = 55LL;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
LABEL_8:
  v19 = v27;
  v20 = *Windows::Internal::StringReference::StringReference(string, L"Windows.Launch");
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v33, a2);
  v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, HSTRING, __int64, int, _DWORD *))punk->__vftable[1].QueryInterface)(
          punk,
          v33[0],
          v10,
          v20,
          v19,
          a5,
          v8);
LABEL_9:
  IUnknown_SetSite(punk, (IUnknown *)ppv);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  return v17;
}
