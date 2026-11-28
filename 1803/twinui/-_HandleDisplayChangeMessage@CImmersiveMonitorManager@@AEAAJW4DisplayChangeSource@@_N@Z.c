/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800295A0
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800288F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x18024F230 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800293C8 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x180041EC0 (-RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180042090 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     s_MakeAppropriateCallsToListener @ 0x180251834 (s_MakeAppropriateCallsToListener.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(LPARAM a1, unsigned int a2, char a3)
{
  unsigned int v6; // r15d
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  _DWORD *v10; // rbx
  int v11; // eax
  CEdgeUiDeviceManager *v12; // rcx
  __int64 (__fastcall *v13)(CEdgeUiDeviceManager *__hidden); // rax
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(a1 + 369) = 1;
  v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = *(_QWORD *)(a1 + 336);
  v15 = v7;
  v17 = *(_QWORD *)(a1 + 352);
  v16 = *(_QWORD *)(a1 + 344);
  v8 = v16;
  v18 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = (_DWORD *)(v7 + 44);
    while ( 1 )
    {
      if ( *(_QWORD *)(v10 - 11) )
      {
        s_MakeAppropriateCallsToListener(*(_QWORD *)(v10 - 11), *(_QWORD *)(v10 - 3), *(v10 - 1), *v10, v10[1]);
        goto LABEL_9;
      }
      v11 = *(v10 - 1);
      if ( (v11 & 4) == 0 )
        break;
      v12 = *(CEdgeUiDeviceManager **)(v10 - 9);
      v13 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden))(*(_QWORD *)v12 + 24LL);
      if ( v13 != CEdgeUiDeviceManager::RefreshDeviceRegistrations )
        goto LABEL_11;
      CEdgeUiDeviceManager::RefreshDeviceRegistrations(v12);
LABEL_9:
      ++v9;
      v10 += 14;
      if ( v9 >= v8 )
        goto LABEL_10;
    }
    if ( (v11 & 8) == 0 )
      goto LABEL_9;
    v13 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden))(**(_QWORD **)(v10 - 7) + 64LL);
LABEL_11:
    ((void (*)(void))v13)();
    goto LABEL_9;
  }
LABEL_10:
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(&v15);
  return v6;
}
