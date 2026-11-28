/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4
 * Callers:
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x18009D320 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x180106A00 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x1801922BC (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180192D90 (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18024F260 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18024F620 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180250640 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18027EA9C (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x1802D1A58 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1B70 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1802D626C (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D8420 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180348CA8 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180376060 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180378A1C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18037E53C (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18037F090 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180382B70 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1803AB720 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803AB78C (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  unsigned int v5; // edi
  int v8; // eax
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]

  v5 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(this, (int *)this);
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  v8 = *(_DWORD *)this;
  if ( *(int *)this < 0 && v8 != -2147024882 && v8 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5, v10);
    v8 = *(_DWORD *)this;
  }
  return v8 >= 0;
}
