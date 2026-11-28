/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x180120B7C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016E964 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A8754 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802ABB50 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180331394 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180331448 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x18037AE24 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x18037E9DC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x1803823BC (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803905A0 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803A50F0 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803E28C0 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803E2C90 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x180454518 (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     AcquireSRWLockExclusive_0 @ 0x1800AEC11 (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800AEC71 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x1800B0ABC (TlsSetValue_0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180166D70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180413A54 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180413BEC (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(CDUIResourceManager *this)
{
  CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int cRegisterPairs; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread(this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = RefCountedParserForThread->cRefCount-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(RefCountedParserForThread->pParser);
      CZeroInitNew::operator delete(v4);
      TlsSetValue_0(this->_tlsParser, 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive_0(&this->_srwlock);
  v5 = this->_uInitCount-- == 1;
  if ( v5 )
  {
    TlsFree_0(this->_tlsParser);
    cRegisterPairs = this->_cRegisterPairs;
    this->_tlsParser = -1;
    CDUIResourceManager::_UnregisterElements(this, cRegisterPairs);
    UnInitProcessPriv(&CLSID_OpenControlPanel);
  }
  ReleaseSRWLockExclusive_0(&this->_srwlock);
}
