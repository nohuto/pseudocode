/*
 * XREFs of ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800273A0
 * Callers:
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800270F0 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180177530 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 */

HRESULT __fastcall CDelayedTileActivation::v_ActivateApp(
        CDelayedTileActivation *this,
        IImmersiveMonitor *pMonitor,
        ISplashScreen *pSplashScreen)
{
  HMONITOR__ *v3; // rax
  ACTIVATEOPTIONSINTERNAL activateOptions; // r9d
  wchar_t *pszStringData; // r8
  wchar_t *v8; // rdx
  wchar_t *v9; // rcx
  HRESULT result; // eax
  HMONITOR__ *hMonitor; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  hMonitor = 0LL;
  if ( pMonitor )
  {
    result = pMonitor->GetHandle(pMonitor, &hMonitor);
    if ( result < 0 )
      return result;
    v3 = hMonitor;
  }
  activateOptions = this->_activateOptions;
  pszStringData = this->_spszNotificationTargetId._pszStringData;
  v8 = this->_spszArguments._pszStringData;
  v9 = this->_spszAppId._pszStringData;
  if ( pSplashScreen )
    return ActivateApplicationForLaunchWithSplashScreen(v9, v8, pszStringData, activateOptions, pSplashScreen, v3);
  else
    return ActivateApplicationForLaunch(v9, v8, pszStringData, activateOptions, v3, 0LL);
}
