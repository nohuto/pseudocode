/*
 * XREFs of TxfCreateTxfRmcb @ 0x1C015A358
 * Callers:
 *     TxfSetupTxfRmcbForFcb @ 0x1C00D7E40 (TxfSetupTxfRmcbForFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

volatile signed __int32 *__fastcall TxfCreateTxfRmcb(_QWORD *a1, __int64 a2)
{
  volatile signed __int32 *PoolWithTag; // rdi
  char *v5; // r14
  __int64 v6; // rax
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *result; // rax
  __int64 v9; // rax
  volatile signed __int32 *Buffer; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+38h] [rbp-20h]
  BOOLEAN NewElement; // [rsp+70h] [rbp+18h] BYREF

  PoolWithTag = (volatile signed __int32 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2358uLL, 0x6D727854u);
  v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x5E8uLL, 0x6E727854u);
  memset((void *)PoolWithTag, 0, 0x2358uLL);
  memset(v5, 0, 0x5E8uLL);
  v11 = 0;
  Buffer = PoolWithTag;
  *((_QWORD *)PoolWithTag + 11) = *a1;
  RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(a2 + 88) + 5456LL), &Buffer, 0x10u, &NewElement);
  v6 = *(_QWORD *)(a2 + 88) + 5440LL;
  v7 = *(volatile signed __int32 ***)(*(_QWORD *)(a2 + 88) + 5448LL);
  if ( *v7 != (volatile signed __int32 *)v6 )
    __fastfail(3u);
  *(_QWORD *)PoolWithTag = v6;
  *((_QWORD *)PoolWithTag + 1) = v7;
  *v7 = PoolWithTag;
  *(_QWORD *)(v6 + 8) = PoolWithTag;
  *((_QWORD *)PoolWithTag + 3) = v5;
  *((_DWORD *)v5 + 52) = 1;
  *((_QWORD *)v5 + 27) = 0LL;
  *((_DWORD *)v5 + 56) = 0;
  KeInitializeEvent((PRKEVENT)(v5 + 232), SynchronizationEvent, 0);
  *((_DWORD *)v5 + 66) = 1;
  *((_QWORD *)v5 + 34) = 0LL;
  *((_DWORD *)v5 + 70) = 0;
  KeInitializeEvent((PRKEVENT)v5 + 12, SynchronizationEvent, 0);
  *((_DWORD *)v5 + 118) = 1;
  *((_QWORD *)v5 + 60) = 0LL;
  *((_DWORD *)v5 + 122) = 0;
  KeInitializeEvent((PRKEVENT)(v5 + 496), SynchronizationEvent, 0);
  *((_DWORD *)v5 + 200) = 1;
  *((_QWORD *)v5 + 101) = 0LL;
  *((_DWORD *)v5 + 204) = 0;
  KeInitializeEvent((PRKEVENT)(v5 + 824), SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 14) = PoolWithTag + 26;
  *((_QWORD *)PoolWithTag + 13) = PoolWithTag + 26;
  *((_QWORD *)PoolWithTag + 1119) = PoolWithTag + 2236;
  *((_QWORD *)PoolWithTag + 1118) = PoolWithTag + 2236;
  *((_QWORD *)PoolWithTag + 80) = PoolWithTag + 158;
  *((_QWORD *)PoolWithTag + 79) = PoolWithTag + 158;
  KeInitializeEvent((PRKEVENT)(v5 + 448), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v5 + 424), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)v5 + 1, NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)v5 + 2, NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)v5 + 3, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v5 + 1280), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)v5 + 62, NotificationEvent, 1u);
  *((_QWORD *)v5 + 142) = TxfCriticalRmWorkItem;
  *((_QWORD *)v5 + 143) = PoolWithTag;
  *((_QWORD *)v5 + 140) = 0LL;
  *((_DWORD *)v5 + 24) = 1;
  *((_QWORD *)v5 + 13) = 0LL;
  *((_DWORD *)v5 + 28) = 0;
  KeInitializeEvent((PRKEVENT)v5 + 5, SynchronizationEvent, 0);
  *((_DWORD *)v5 + 186) = 1;
  *((_QWORD *)v5 + 94) = 0LL;
  *((_DWORD *)v5 + 190) = 0;
  KeInitializeEvent((PRKEVENT)v5 + 32, SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 1114) = v5 + 744;
  KeInitializeMutex((PRKMUTEX)(v5 + 856), 0);
  *((_DWORD *)v5 + 326) = 1;
  *((_QWORD *)v5 + 164) = 0LL;
  *((_DWORD *)v5 + 330) = 0;
  KeInitializeEvent((PRKEVENT)(v5 + 1328), SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 59) = v5 + 1304;
  *((_DWORD *)PoolWithTag + 36) = 8914705;
  *((_QWORD *)PoolWithTag + 22) = PoolWithTag + 42;
  *((_QWORD *)PoolWithTag + 21) = PoolWithTag + 42;
  KeInitializeMutex((PRKMUTEX)(v5 + 632), 0);
  *((_QWORD *)PoolWithTag + 23) = v5 + 632;
  *((_QWORD *)PoolWithTag + 25) = PoolWithTag + 48;
  *((_QWORD *)PoolWithTag + 24) = PoolWithTag + 48;
  KeInitializeMutex((PRKMUTEX)(v5 + 688), 0);
  *((_QWORD *)PoolWithTag + 27) = v5 + 688;
  ExInitializeResourceLite((PERESOURCE)(v5 + 320));
  *((_QWORD *)PoolWithTag + 46) = v5 + 320;
  ExInitializeResourceLite((PERESOURCE)(v5 + 1016));
  ExInitializeResourceLite((PERESOURCE)(v5 + 528));
  ExInitializeResourceLite((PERESOURCE)(v5 + 912));
  ExInitializeResourceLite((PERESOURCE)(v5 + 1176));
  *((_QWORD *)PoolWithTag + 20) = v5 + 528;
  *((_DWORD *)v5 + 356) = 1;
  *((_QWORD *)v5 + 179) = 0LL;
  *((_DWORD *)v5 + 360) = 0;
  KeInitializeEvent((PRKEVENT)(v5 + 1448), SynchronizationEvent, 0);
  *((_QWORD *)v5 + 172) = TxfRmRestartWorkItemRoutine;
  *((_QWORD *)v5 + 173) = v5 + 1360;
  *((_QWORD *)v5 + 170) = 0LL;
  *((_QWORD *)v5 + 174) = *(_QWORD *)(a2 + 88);
  *((_QWORD *)PoolWithTag + 48) = PoolWithTag + 94;
  *((_QWORD *)PoolWithTag + 47) = PoolWithTag + 94;
  *((_QWORD *)PoolWithTag + 50) = PoolWithTag + 98;
  *((_QWORD *)PoolWithTag + 49) = PoolWithTag + 98;
  KeInitializeMutex((PRKMUTEX)(v5 + 152), 0);
  *((_QWORD *)PoolWithTag + 68) = v5 + 152;
  *((_QWORD *)PoolWithTag + 83) = -1LL;
  result = *(volatile signed __int32 **)(a2 + 88);
  *((_QWORD *)PoolWithTag + 2) = result;
  if ( TxfResetLog )
    *((_DWORD *)PoolWithTag + 32) |= 0x8000000u;
  if ( *(volatile signed __int32 **)(a2 + 288) != PoolWithTag )
  {
    _InterlockedAdd(PoolWithTag + 16, 1u);
    _InterlockedAdd(PoolWithTag + 9, 1u);
    v9 = *(_QWORD *)(a2 + 288);
    if ( v9 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v9 + 36), 0xFFFFFFFF);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(a2 + 288));
    }
    result = PoolWithTag;
    *(_QWORD *)(a2 + 288) = PoolWithTag;
  }
  return result;
}
