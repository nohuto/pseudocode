/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800602DC
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800602B0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802D7DD0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18001E3B8 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     s_MakeAppropriateCallsToListener @ 0x180020748 (s_MakeAppropriateCallsToListener.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180020E1C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(LPARAM a1, unsigned int a2, char a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned int *v10; // rbx
  __int64 v11; // rcx
  void (*v12)(void); // rax
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(a1 + 377) = 1;
  v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 344);
  v14 = v7;
  v16 = *(_QWORD *)(a1 + 360);
  v15 = *(_QWORD *)(a1 + 352);
  v8 = v15;
  v17 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  v9 = 0LL;
  if ( v8 )
  {
    v10 = (unsigned int *)(v7 + 48);
    do
    {
      v11 = *((_QWORD *)v10 - 6);
      if ( v11 )
      {
        s_MakeAppropriateCallsToListener(v11, *((_QWORD *)v10 - 2), *(v10 - 2), *(v10 - 1), *v10);
      }
      else
      {
        if ( (*(_BYTE *)(v10 - 2) & 4) != 0 )
        {
          v12 = *(void (**)(void))(**((_QWORD **)v10 - 5) + 24LL);
        }
        else
        {
          if ( (*(_BYTE *)(v10 - 2) & 8) == 0 )
            goto LABEL_9;
          v12 = *(void (**)(void))(**((_QWORD **)v10 - 4) + 64LL);
        }
        v12();
      }
LABEL_9:
      ++v9;
      v10 += 14;
    }
    while ( v9 < v8 );
  }
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)&v14);
  return v6;
}
