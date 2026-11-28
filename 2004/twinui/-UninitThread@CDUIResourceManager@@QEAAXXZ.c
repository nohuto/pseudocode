/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000BEC4
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18000D100 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18012093C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180126D80 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18014D188 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180278F48 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1802FF760 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802FF818 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x18034EAC0 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1803525AC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18035613C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x180364204 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803712D0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803AE228 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803AE5F0 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803CE350 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x18042192C (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000BF64 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18000BFC4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180018B88 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     AcquireSRWLockExclusive_0 @ 0x1800B6F2D (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800B6FB1 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x1800B8D5A (TlsSetValue_0.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue_0(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive_0((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree_0(this[4]);
    v5 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)this);
}
