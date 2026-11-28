/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1800AB06C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800F8684 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x18021CCF8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18021FCF0 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1802A9998 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1802A9A34 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x1802F9CBC (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1802FD1C4 (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180300828 (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18030E1E0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180321E70 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18035D2D8 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x18035D550 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18039CA34 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x1803EEAA8 (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     AcquireSRWLockExclusive_0 @ 0x180058299 (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800582CF (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x180058438 (TlsSetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800F15C0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x1803ACAA4 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1803ACC20 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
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
