/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18012195C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127E50 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016D664 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A75A4 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802AA9A0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180330554 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180330608 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x180379FA4 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x18037DB5C (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18038153C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18038F5D0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803A40D0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803E7A70 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803E7E40 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1804076F8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x180453BD8 (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     AcquireSRWLockExclusive_0 @ 0x1800B0AB1 (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800B0B11 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x1800B295C (TlsSetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166310 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180418C44 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180418DDC (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  struct CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int v6; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v4);
      TlsSetValue_0(this[4], 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive_0((PSRWLOCK)this);
  v5 = this[3]-- == 1;
  if ( v5 )
  {
    TlsFree_0(this[4]);
    v6 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v6);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)this);
}
