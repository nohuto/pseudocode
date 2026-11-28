/*
 * XREFs of ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180027694
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___ @ 0x180027874 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows-.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x18005E998 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x180075D68 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x1800ADBA0 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelperWithWindowFactory(
        IApplicationActivationManagerPriv *paamp,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        wchar_t *pszTileId,
        ACTIVATEOPTIONSINTERNAL options,
        HMONITOR__ *hMonitor,
        Windows::UI::Core::ICoreWindowFactory *pWindowFactory,
        unsigned int *pdwPID)
{
  unsigned int *v8; // r14
  Windows::UI::Core::ICoreWindowFactory *v10; // r12
  int v14; // eax
  const wchar_t *v15; // rdx
  unsigned int v16; // edx
  Windows::Internal::TaskOptions v17; // ecx
  HRESULT v18; // ebx
  Windows::ApplicationModel::Activation::IActivatedEventArgs *ptr; // rdi
  HSTRING__ **v20; // rax
  HSTRING__ *v21; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spLaunch; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CLaunchToMonitor> spLaunchTo; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING__ **p_hstrTileId; // [rsp+50h] [rbp-B0h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTileIdParsed; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING__ *hstrArguments; // [rsp+70h] [rbp-90h] BYREF
  HSTRING__ *hstrTileId; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::StringReference strArguments; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::StringReference strTileId; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::StringReference v31; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::StringReference v32; // [rsp+E0h] [rbp-20h] BYREF

  v8 = pdwPID;
  v10 = pWindowFactory;
  spszTileIdParsed._pszStringData = 0LL;
  spszTileIdParsed._cchStringData = 0LL;
  *pdwPID = 0;
  spszTileIdParsed._cchStringDataCapacity = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileIdParsed);
  spszTileIdParsed._cchStringData = -1LL;
  spszTileIdParsed._cchStringDataCapacity = -1LL;
  v14 = ParseAppUserModelId(pszTileId, 0LL, &spszTileIdParsed._pszStringData);
  v15 = pszStatus;
  if ( v14 >= 0 )
    pszTileId = spszTileIdParsed._pszStringData;
  spLaunch.ptr_ = 0LL;
  if ( pszArguments )
    v15 = pszArguments;
  Windows::Internal::StringReference::_ConstructorHelper(&strArguments, v15);
  Windows::Internal::StringReference::_ConstructorHelper(&strTileId, pszTileId);
  hstrArguments = strArguments._hstring;
  hstrTileId = strTileId._hstring;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spLaunch);
  spLaunchTo.ptr_ = (CLaunchToMonitor *)&hstrArguments;
  p_hstrTileId = &hstrTileId;
  v18 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CLaunchActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_3745dd06eae282890ba4e64038ebf520___(
          v17,
          v16,
          &spLaunch.ptr_,
          (const Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_3745dd06eae282890ba4e64038ebf520> *)&spLaunchTo);
  if ( v18 >= 0 )
  {
    spLaunchTo.ptr_ = 0LL;
    if ( hMonitor )
    {
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&spLaunchTo);
      v18 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
              &spLaunchTo.ptr_,
              &hMonitor);
      if ( v18 < 0 )
      {
LABEL_9:
        if ( spLaunchTo.ptr_ )
          IUnknown_SetSite(paamp, 0LL);
        Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&spLaunchTo);
        goto LABEL_12;
      }
      v18 = IUnknown_SetSite(paamp, spLaunchTo.ptr_);
    }
    if ( v18 >= 0 )
    {
      ptr = spLaunch.ptr_;
      Windows::Internal::StringReference::StringReference(&v32, (const wchar_t (*)[15])L"Windows.Launch");
      v21 = *v20;
      Windows::Internal::StringReference::_ConstructorHelper(&v31, pszAppUserModelId);
      v18 = paamp->ActivateApplicationForContractByAppId(paamp, v31._hstring, v10, v21, ptr, options, v8);
    }
    goto LABEL_9;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spLaunch);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTileIdParsed);
  return (unsigned int)v18;
}
