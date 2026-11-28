/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180177530 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 * Callees:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180027694 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180027C90 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180045F70 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18040BCB0 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelper(
        IApplicationActivationManagerPriv *paamp,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszArguments,
        const wchar_t *pszTileId,
        ACTIVATEOPTIONSINTERNAL options,
        ISplashScreen *pSplashScreen,
        HMONITOR__ *hMonitor,
        unsigned int *pdwPID)
{
  CImmersiveWindowFactory *pWindowFactory; // rbx
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> *v13; // rax
  CImmersiveWindowFactory *v14; // rcx
  unsigned int v15; // edi
  void (*Release)(void); // rax
  unsigned int (__fastcall *v18)(IUnknown *); // rax
  CImmersiveWindowFactory *v19; // [rsp+40h] [rbp-38h] BYREF
  char v20; // [rsp+48h] [rbp-30h] BYREF

  pWindowFactory = 0LL;
  if ( (options & 0x10001) != 0 )
    goto LABEL_9;
  v13 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CImmersiveWindowFactory> *)&v19);
  if ( &v20 != (char *)v13 )
  {
    pWindowFactory = v13->ptr_;
    v13->ptr_ = 0LL;
  }
  v14 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Release = (void (*)(void))v14->Release;
    if ( (char *)Release == (char *)CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v14);
    else
      Release();
  }
  v15 = pWindowFactory == 0LL ? 0x8007000E : 0;
  if ( pWindowFactory && pSplashScreen )
    Microsoft::WRL::ComPtr<ISplashScreen>::operator=(&pWindowFactory->_spSplashScreen, pSplashScreen);
  if ( pWindowFactory )
LABEL_9:
    v15 = _ActivateApplicationForLaunchHelperWithWindowFactory(
            paamp,
            pszAppUserModelId,
            pszArguments,
            pszTileId,
            options,
            hMonitor,
            pWindowFactory,
            pdwPID);
  if ( pWindowFactory )
  {
    v18 = pWindowFactory->Release;
    if ( (char *)v18 == (char *)CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(pWindowFactory);
    else
      v18(pWindowFactory);
  }
  return v15;
}
