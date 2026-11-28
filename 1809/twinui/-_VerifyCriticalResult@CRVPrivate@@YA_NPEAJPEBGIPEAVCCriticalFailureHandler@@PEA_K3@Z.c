/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC
 * Callers:
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18001D848 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x18001DA1C (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F400 (-SubscribeToServices@CApplicationPreLaunch@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001F500 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x1800577B8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x180077028 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180077410 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18007A710 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18007A820 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18007A9B0 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18007C4B0 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x18007E328 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1800807AC (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x180088EAC (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008D6A0 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803EDE40 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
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
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = a4;
  v5 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const unsigned __int16 *)lpSubKey,
                L"FakeFailure",
                (unsigned int *)&v11) >= 0 )
    {
      switch ( (_DWORD)v11 )
      {
        case 2:
          *(_DWORD *)this = -2023406815;
          break;
        case 3:
          *(_DWORD *)this = -2023406814;
          break;
        case 4:
          *(_DWORD *)this = -2147418094;
          break;
        case 5:
          *(_DWORD *)this = -2147022986;
          break;
      }
    }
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
