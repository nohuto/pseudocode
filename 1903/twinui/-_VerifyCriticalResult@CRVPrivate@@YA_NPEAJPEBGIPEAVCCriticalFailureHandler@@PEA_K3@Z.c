/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180057EF0
 * Callers:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x180012748 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180023688 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180027EB0 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18002CA20 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18002CB30 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18002CCC0 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180030490 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800337DC (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800361C8 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180036250 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003BCF8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18003D51C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180040E9C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800423B0 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x180046AB0 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1804121D0 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CCriticalFailureHandler *phr,
        const wchar_t *pszSourceFile,
        unsigned int iSourceLine,
        CCriticalFailureHandler *pArg1,
        unsigned __int64 *phr_0)
{
  int v8; // eax
  unsigned __int64 *v10; // [rsp+28h] [rbp-10h]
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
  v8 = *(_DWORD *)&phr->fAlreadyTriedFakeFailure;
  if ( *(int *)&phr->fAlreadyTriedFakeFailure < 0 && v8 != -2147024882 && v8 != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      phr,
      (HRESULT *)&phr->fAlreadyTriedFakeFailure,
      pszSourceFile,
      iSourceLine,
      phr_0,
      v10);
    v8 = *(_DWORD *)&phr->fAlreadyTriedFakeFailure;
  }
  return v8 >= 0;
}
