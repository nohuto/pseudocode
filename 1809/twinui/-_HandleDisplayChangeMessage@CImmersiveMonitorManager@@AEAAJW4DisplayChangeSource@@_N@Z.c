/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18004CC48
 * Callers:
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x18004CD90 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1802BB160 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004BA80 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18004C41C (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     s_MakeAppropriateCallsToListener @ 0x180083FB8 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(LPARAM a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  unsigned int v7; // r15d
  __int64 v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbp
  _DWORD *v11; // rbx
  int v12; // eax
  void (*v13)(void); // rax
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(a1 + 369) = 1;
  v7 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2, v6);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v8 = *(_QWORD *)(a1 + 336);
  v15 = v8;
  v17 = *(_QWORD *)(a1 + 352);
  v16 = *(_QWORD *)(a1 + 344);
  v9 = v16;
  v18 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = (_DWORD *)(v8 + 44);
    do
    {
      if ( *(_QWORD *)(v11 - 11) )
      {
        s_MakeAppropriateCallsToListener(*(_QWORD *)(v11 - 11), *(_QWORD *)(v11 - 3), *(v11 - 1), *v11, v11[1]);
      }
      else
      {
        v12 = *(v11 - 1);
        if ( (v12 & 4) != 0 )
        {
          v13 = *(void (**)(void))(**(_QWORD **)(v11 - 9) + 24LL);
        }
        else
        {
          if ( (v12 & 8) == 0 )
            goto LABEL_9;
          v13 = *(void (**)(void))(**(_QWORD **)(v11 - 7) + 64LL);
        }
        v13();
      }
LABEL_9:
      ++v10;
      v11 += 14;
    }
    while ( v10 < v9 );
  }
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)&v15);
  return v7;
}
