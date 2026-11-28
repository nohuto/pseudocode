/*
 * XREFs of FseSendRequestMessage @ 0x1C01B93B8
 * Callers:
 *     FseProcessRequestMessageCommon @ 0x1C01B928C (FseProcessRequestMessageCommon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     FseQueueMessageContextInPartitionQueue @ 0x1C01B739C (FseQueueMessageContextInPartitionQueue.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01B742C (FseRemoveMessageContextFromPartitionQueue.c)
 *     FseWskEnqueueOp @ 0x1C01B7EE0 (FseWskEnqueueOp.c)
 *     FseWskOpSendCommon @ 0x1C01B83D8 (FseWskOpSendCommon.c)
 *     PopulateResponseInMessageContext @ 0x1C01B9EFC (PopulateResponseInMessageContext.c)
 */

__int64 __fastcall FseSendRequestMessage(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 v7; // r14
  volatile LONG *v10; // r15
  volatile LONG *v11; // r12
  KIRQL v12; // r13
  int v13; // ecx
  volatile signed __int32 *v14; // rcx
  unsigned int v15; // esi
  NTSTATUS v16; // eax
  KIRQL v17; // al
  __int64 v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+80h] [rbp+8h] BYREF
  __int64 v24; // [rsp+88h] [rbp+10h]

  v7 = *(_QWORD *)(a2 + 16);
  v24 = *(_QWORD *)(a1 + 168);
  v10 = (volatile LONG *)(v24 + 80);
  v11 = (volatile LONG *)(a1 + 80);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v24 + 80));
  ExAcquireSpinLockSharedAtDpcLevel(v11);
  v13 = *(_DWORD *)(a1 + 44);
  if ( a4 )
  {
    if ( v13 == 4 && *(_DWORD *)(a1 + 48) == 1 )
      goto LABEL_4;
  }
  else if ( v13 == 4 )
  {
LABEL_4:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
        v7);
    FseQueueMessageContextInPartitionQueue(v24, a2, 1, 0);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
    ExReleaseSpinLockExclusive(v10, v12);
    v14 = (volatile signed __int32 *)(a2 + 112);
    if ( a6 )
      FseWskOpSendCommon(v14);
    else
      FseWskEnqueueOp((PSLIST_ENTRY)v14, (__int64)FseWskOpSend);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
        v7);
    goto LABEL_22;
  }
  if ( a5 )
  {
    v15 = -1073741769;
    PopulateResponseInMessageContext(a2, 3221225527LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 64), 0xFFFFFFFF) == 1 )
      (*(void (**)(void))(a2 + 72))();
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    ExReleaseSpinLockExclusive(v10, v12);
    return v15;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids, v7);
  FseQueueMessageContextInPartitionQueue(v24, a2, 0, 0);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 80));
  ExReleaseSpinLockExclusive(v10, v12);
LABEL_22:
  Timeout.QuadPart = -30000000LL;
  v16 = KeWaitForSingleObject((PVOID)(a2 + 40), Executive, 0, 0, &Timeout);
  v15 = v16;
  if ( v16 )
  {
    if ( v16 != 258 )
      return v15;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Bu,
        (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
        v7);
    v23 = 0LL;
    v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8));
    *(_BYTE *)(a2 + 32) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 8), v17);
    v18 = v24;
    FseRemoveMessageContextFromPartitionQueue(v24, v7, 1, (__int64)&v23);
    v19 = v23;
    if ( v23 || (FseRemoveMessageContextFromPartitionQueue(v18, v7, 0, (__int64)&v23), (v19 = v23) != 0) )
    {
      v20 = v19 + 64;
      if ( !_InterlockedDecrement((volatile signed __int32 *)v20) )
        (*(void (**)(void))(v20 + 8))();
    }
    PopulateResponseInMessageContext(a2, 258LL);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids, v7);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 64), 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(a2 + 72))();
  return v15;
}
