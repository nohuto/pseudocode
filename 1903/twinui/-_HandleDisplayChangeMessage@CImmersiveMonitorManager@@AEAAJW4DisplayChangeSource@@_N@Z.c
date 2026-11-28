/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180088848
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x180088980 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802D8DC0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     s_MakeAppropriateCallsToListener @ 0x1800862CC (s_MakeAppropriateCallsToListener.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180087FD0 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source,
        bool deferDesktopRotation)
{
  bool v6; // r8
  unsigned int v7; // ebp
  PENDING_DISPLAY_CHANGE_NOTIFICATION *parray; // rbx
  unsigned __int64 celem; // rsi
  unsigned __int64 v10; // rdi
  unsigned int *p_ulMonitorIdentity; // rbx
  IImmersiveMonitorNotification *v12; // rcx
  void (*v13)(void); // rax
  CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > rgPendingNotifications; // [rsp+38h] [rbp-30h] BYREF

  AcquireSRWLockExclusive(&g_MMLock);
  if ( deferDesktopRotation )
    this->_fDeferredDesktopRotation = 1;
  v7 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(this, source, v6);
  memset(&rgPendingNotifications, 0, sizeof(rgPendingNotifications));
  parray = this->_rgPendingNotifications._parray;
  rgPendingNotifications._parray = parray;
  rgPendingNotifications._parrayT = this->_rgPendingNotifications._parrayT;
  rgPendingNotifications._celem = this->_rgPendingNotifications._celem;
  celem = rgPendingNotifications._celem;
  rgPendingNotifications._celemCapacity = this->_rgPendingNotifications._celemCapacity;
  this->_rgPendingNotifications._parray = 0LL;
  this->_rgPendingNotifications._parrayT = 0LL;
  this->_rgPendingNotifications._celem = 0LL;
  this->_rgPendingNotifications._celemCapacity = 0LL;
  ReleaseSRWLockExclusive(&g_MMLock);
  v10 = 0LL;
  if ( celem )
  {
    p_ulMonitorIdentity = (unsigned int *)&parray->_ulMonitorIdentity;
    do
    {
      v12 = (IImmersiveMonitorNotification *)*((_QWORD *)p_ulMonitorIdentity - 6);
      if ( v12 )
      {
        s_MakeAppropriateCallsToListener(
          v12,
          *((IImmersiveMonitor **)p_ulMonitorIdentity - 2),
          (MONITOR_NOTIFICATION_TYPE)*(p_ulMonitorIdentity - 2),
          (IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS)*(p_ulMonitorIdentity - 1),
          *p_ulMonitorIdentity);
      }
      else
      {
        if ( (*(_BYTE *)(p_ulMonitorIdentity - 2) & 4) != 0 )
        {
          v13 = *(void (**)(void))(**((_QWORD **)p_ulMonitorIdentity - 5) + 24LL);
        }
        else
        {
          if ( (*(_BYTE *)(p_ulMonitorIdentity - 2) & 8) == 0 )
            goto LABEL_9;
          v13 = *(void (**)(void))(**((_QWORD **)p_ulMonitorIdentity - 4) + 64LL);
        }
        v13();
      }
LABEL_9:
      ++v10;
      p_ulMonitorIdentity += 14;
    }
    while ( v10 < celem );
  }
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(&rgPendingNotifications);
  return v7;
}
