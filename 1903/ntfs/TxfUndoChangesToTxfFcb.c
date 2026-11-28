/*
 * XREFs of TxfUndoChangesToTxfFcb @ 0x1C02334F4
 * Callers:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C000A944 (TxfProcessTxfFcbCleanupListInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C00E1164 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C022ECE8 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfTransRemoveTxfFcbFromPendingList @ 0x1C024F6FC (TxfTransRemoveTxfFcbFromPendingList.c)
 */

void __fastcall TxfUndoChangesToTxfFcb(_DWORD *a1, __int64 *a2, char a3)
{
  __int64 *v4; // r14
  __int64 v5; // rsi
  char v6; // r12
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r15
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 *v13; // r14
  __int64 v14; // r8
  _DWORD *v15; // [rsp+90h] [rbp+8h]
  __int64 *v16; // [rsp+98h] [rbp+10h] BYREF
  char v17; // [rsp+A8h] [rbp+20h] BYREF

  v16 = a2;
  v15 = a1;
  v4 = a2;
  v5 = *a2;
  v17 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
  switch ( *(_DWORD *)(v5 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      v12 = *(_DWORD *)(v5 + 16) & 0xFFFF0300;
      if ( a3 )
        v12 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
      v9 = v12;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v17 = 1;
      if ( (v9 & 0x2000) != 0 )
        *(_DWORD *)(v7 + 4) &= ~0x8000u;
      if ( (v9 & 0x1000) != 0 )
      {
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~8u;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v13 = *(__int64 **)(v7 + 64);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6288LL));
        v13[1] -= *(_QWORD *)(v5 + 40);
        *(_QWORD *)(*v13 + 16) -= *(_QWORD *)(v5 + 40);
        if ( !v13[1] )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v13, 1);
          *(_QWORD *)(v7 + 64) = v13[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v13);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6288LL));
        v4 = v16;
      }
      if ( (v9 & 0x400) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 8LL), 0xFFFFFEFD);
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~0x20u;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 8LL), 0xFFFFFFEB);
        v8 = *(volatile signed __int32 **)(v5 + 24);
        *(_QWORD *)(v5 + 24) = 0LL;
        v6 = 0;
      }
      if ( (v9 & 0x8000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
        {
          ExFreePoolWithTag(a1, 0);
          *(_QWORD *)(v7 + 152) = 0LL;
        }
      }
      if ( (v9 & 0x10000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 152);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
        *(_QWORD *)(v7 + 152) = *(_QWORD *)(v5 + 32);
        *(_QWORD *)(v5 + 32) = 0LL;
      }
      if ( (v9 & 0x800) != 0 )
      {
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          TxfTransRemoveTxfFcbFromPendingList(v15, *(_QWORD *)(v7 + 24), v7, &v17);
          *(_DWORD *)(v7 + 4) &= 0xFBFFFFFE;
          *(_QWORD *)(v7 + 24) = 0LL;
          v6 = 1;
        }
        if ( v6 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
          TxfDereferenceTxfFcb((PERESOURCE *)v7, 1);
        }
      }
      *(_DWORD *)(v5 + 16) &= ~0x200u;
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v17 = 1;
      v11 = v9 & 0xFFFFFCFF;
      if ( a3 )
        v11 = v9;
      v9 = v11;
      break;
    case 3:
      a1 = *(_DWORD **)(v5 + 8);
      v10 = *(_DWORD *)(v5 + 16) & 0xFFFFFD00;
      if ( a3 )
        v10 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
      v9 = v10;
      if ( (v10 & 0x200) != 0 )
      {
        v16 = *(__int64 **)(v5 + 8);
        TxfDereferenceTransaction((__int64 *)&v16, 1);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v9;
  TxfRemoveTxfFcbCleanupStruct((__int64)a1, v4, a3);
  v17 &= -(*v4 != 0);
  if ( v17 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  if ( v8 )
    TxfDereferenceTxfVscb(v8, 0, v14, 0);
}
