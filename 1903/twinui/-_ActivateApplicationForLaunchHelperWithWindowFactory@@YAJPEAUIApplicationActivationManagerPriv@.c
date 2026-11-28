/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1800662EC
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180064FB8 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___ @ 0x180065AA4 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@$$QEAPEAUIUnknown@@@Z @ 0x18044FE88 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@PEAUIUnknown@@@Details@WRL@Microso.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IApplicationActivationManagerPriv *activationManager,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        wchar_t *pszTileId,
        ACTIVATEOPTIONSINTERNAL options,
        HMONITOR__ *hMonitor,
        Windows::UI::Core::ICoreWindowFactory *pWindowFactory,
        unsigned int *pdwPID)
{
  unsigned int *v8; // rsi
  Windows::UI::Core::ICoreWindowFactory *v10; // r15
  const wchar_t *v13; // rdx
  HRESULT v14; // edx
  _APTTYPE v15; // ecx
  HRESULT v16; // eax
  unsigned int v17; // ebx
  int Site; // eax
  Windows::ApplicationModel::Activation::IActivatedEventArgs *ptr; // rdi
  __int64 *v20; // rax
  __int64 v21; // rbx
  int v23; // eax
  unsigned int v24; // edx
  Microsoft::WRL::ComPtr<CLaunchToMonitor> launchToMonitorService; // [rsp+40h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> originalSite; // [rsp+48h] [rbp-91h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-89h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> eventArgs; // [rsp+58h] [rbp-81h] BYREF
  IUnknown *hstring; // [rsp+60h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > tileIdParsed; // [rsp+68h] [rbp-71h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_999dc00085dcb4e97168c8687495f75d> dwCallingContext; // [rsp+80h] [rbp-59h] BYREF
  Windows::Internal::StringReference v32; // [rsp+90h] [rbp-49h] BYREF
  Windows::Internal::StringReference v33; // [rsp+B0h] [rbp-29h] BYREF
  void *retaddr; // [rsp+118h] [rbp+3Fh]

  v8 = pdwPID;
  v10 = pWindowFactory;
  tileIdParsed._pszStringData = 0LL;
  tileIdParsed._cchStringData = 0LL;
  *pdwPID = 0;
  tileIdParsed._cchStringDataCapacity = 0LL;
  punk = activationManager;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  tileIdParsed._cchStringData = -1LL;
  tileIdParsed._cchStringDataCapacity = -1LL;
  if ( (int)ParseAppUserModelId(pszTileId, 0LL, &tileIdParsed._pszStringData) >= 0 )
    pszTileId = tileIdParsed._pszStringData;
  eventArgs.ptr_ = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper(&v33, pszTileId);
  v13 = pszStatus;
  hstring = (IUnknown *)v33._hstring;
  if ( pszArguments )
    v13 = pszArguments;
  Windows::Internal::StringReference::_ConstructorHelper(&v32, v13);
  launchToMonitorService.ptr_ = (CLaunchToMonitor *)v32._hstring;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventArgs);
  dwCallingContext.tParam1 = (HSTRING__ **)&launchToMonitorService;
  dwCallingContext.tParam2 = (HSTRING__ **)&hstring;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_999dc00085dcb4e97168c8687495f75d___(
          v15,
          v14,
          &eventArgs.ptr_,
          &dwCallingContext);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x22u,
      "onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      v16);
    goto LABEL_11;
  }
  originalSite.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&originalSite);
  Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)&originalSite.ptr_);
  v17 = Site;
  if ( Site < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2Bu,
      "onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      Site);
    goto LABEL_10;
  }
  if ( !hMonitor )
    goto LABEL_8;
  launchToMonitorService.ptr_ = 0LL;
  hstring = originalSite.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchToMonitorService);
  v23 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &,IUnknown *>(
          &launchToMonitorService.ptr_,
          &hMonitor,
          &hstring);
  v17 = v23;
  if ( v23 < 0 )
  {
    v24 = 54;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      "onecoreuap\\shell\\twinui\\activationhelper\\activationhelpers.cpp",
      v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchToMonitorService);
    goto LABEL_9;
  }
  v23 = IUnknown_SetSite(punk, launchToMonitorService.ptr_);
  v17 = v23;
  if ( v23 < 0 )
  {
    v24 = 55;
    goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&launchToMonitorService);
LABEL_8:
  ptr = eventArgs.ptr_;
  Windows::Internal::StringReference::StringReference(&v33, (const wchar_t (*)[15])L"Windows.Launch");
  v21 = *v20;
  Windows::Internal::StringReference::_ConstructorHelper(&v32, pszAppUserModelId);
  v17 = ((__int64 (__fastcall *)(IUnknown *, HSTRING__ *, Windows::UI::Core::ICoreWindowFactory *, __int64, Windows::ApplicationModel::Activation::IActivatedEventArgs *, ACTIVATEOPTIONSINTERNAL, unsigned int *))punk->__vftable[1].AddRef)(
          punk,
          v32._hstring,
          v10,
          v21,
          ptr,
          options,
          v8);
LABEL_9:
  IUnknown_SetSite(punk, originalSite.ptr_);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&originalSite);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventArgs);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&tileIdParsed);
  return v17;
}
