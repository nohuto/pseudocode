/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974
 * Callers:
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18001DDB8 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001DE40 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002C2A0 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800470A8 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180049E8C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18005B438 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005BCD0 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18005C838 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C9C0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18006A240 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006C610 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180084FB8 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x18009315C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009F074 (--$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Detail.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180471190 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CCriticalFailureHandler *phr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        CCriticalFailureHandler *pArg1,
        unsigned __int64 *phr_0)
{
  unsigned __int64 *v9; // [rsp+28h] [rbp-10h]
  CCriticalFailureHandler *pdwData; // [rsp+58h] [rbp+20h] BYREF

  pdwData = pArg1;
  if ( !CRVPrivate::cfhImmersiveShellStartup.fAlreadyTriedFakeFailure )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           CRVPrivate::cfhImmersiveShellStartup.c_pszRegistryKey,
           L"FakeFailure",
           (unsigned int *)&pdwData) >= 0 )
    {
      switch ( (_DWORD)pdwData )
      {
        case 2:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2023406815;
          break;
        case 3:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2023406814;
          break;
        case 4:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2147418094;
          break;
        case 5:
          *(_DWORD *)&phr->fAlreadyTriedFakeFailure = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup.fAlreadyTriedFakeFailure = 1;
  }
  if ( *(int *)&phr->fAlreadyTriedFakeFailure < 0
    && *(_DWORD *)&phr->fAlreadyTriedFakeFailure != -2147024882
    && *(_DWORD *)&phr->fAlreadyTriedFakeFailure != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      phr,
      (HRESULT *)&phr->fAlreadyTriedFakeFailure,
      pszSourceFile,
      iSourceLine,
      phr_0,
      v9);
  }
  return *(_DWORD *)&phr->fAlreadyTriedFakeFailure >= 0;
}
