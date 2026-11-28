/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x180030E90 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802E34A0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180022D2C (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     s_MakeAppropriateCallsToListener @ 0x1800574A0 (s_MakeAppropriateCallsToListener.c)
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x18009F4E0 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source,
        bool deferDesktopRotation)
{
  unsigned int v6; // ebp
  PENDING_DISPLAY_CHANGE_NOTIFICATION *parray; // rbx
  unsigned __int64 celem; // rsi
  unsigned int *p_ulMonitorIdentity; // rbx
  IImmersiveMonitorNotification *v10; // rcx
  CEdgeUiDeviceManager *v11; // rcx
  HRESULT (__fastcall *SetSite)(CEdgeUiDeviceManager *); // rax
  CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION> > rgPendingNotifications; // [rsp+38h] [rbp-30h] BYREF

  AcquireSRWLockExclusive(&g_MMLock);
  if ( deferDesktopRotation )
    this->_fDeferredDesktopRotation = 1;
  v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(this, source);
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
  if ( celem )
  {
    p_ulMonitorIdentity = (unsigned int *)&parray->_ulMonitorIdentity;
    while ( 1 )
    {
      v10 = (IImmersiveMonitorNotification *)*((_QWORD *)p_ulMonitorIdentity - 6);
      if ( v10 )
      {
        s_MakeAppropriateCallsToListener(
          v10,
          *((IImmersiveMonitor **)p_ulMonitorIdentity - 2),
          (MONITOR_NOTIFICATION_TYPE)*(p_ulMonitorIdentity - 2),
          (IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS)*(p_ulMonitorIdentity - 1),
          *p_ulMonitorIdentity);
        goto LABEL_9;
      }
      if ( (*(_BYTE *)(p_ulMonitorIdentity - 2) & 4) == 0 )
        break;
      v11 = (CEdgeUiDeviceManager *)*((_QWORD *)p_ulMonitorIdentity - 5);
      SetSite = (HRESULT (__fastcall *)(CEdgeUiDeviceManager *))v11->SetSite;
      if ( SetSite != CEdgeUiDeviceManager::RefreshDeviceRegistrations )
        goto LABEL_11;
      CEdgeUiDeviceManager::RefreshDeviceRegistrations(v11);
LABEL_9:
      p_ulMonitorIdentity += 14;
      if ( !--celem )
        goto LABEL_10;
    }
    if ( (*(_BYTE *)(p_ulMonitorIdentity - 2) & 8) == 0 )
      goto LABEL_9;
    SetSite = *(HRESULT (__fastcall **)(CEdgeUiDeviceManager *))(**((_QWORD **)p_ulMonitorIdentity - 4) + 64LL);
LABEL_11:
    ((void (*)(void))SetSite)();
    goto LABEL_9;
  }
LABEL_10:
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(&rgPendingNotifications);
  return v6;
}
