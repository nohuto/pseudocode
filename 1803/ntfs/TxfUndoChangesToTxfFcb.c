/*
 * XREFs of TxfUndoChangesToTxfFcb @ 0x1C013AF08
 * Callers:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002A8E0 (TxfProcessTxfFcbCleanupListInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C014F0C8 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01FB950 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfTransRemoveTxfFcbFromPendingList @ 0x1C021A0C0 (TxfTransRemoveTxfFcbFromPendingList.c)
 */

void __fastcall TxfUndoChangesToTxfFcb(_DWORD *a1, _QWORD *a2, __int64 a3)
{
  char v3; // r13
  _QWORD *v4; // r14
  __int64 v5; // rsi
  char v6; // r12
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r15
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  _QWORD *v13; // r14
  __int64 v14; // r8
  __int64 v15; // r8
  _DWORD *v16; // [rsp+90h] [rbp+8h]
  _QWORD *v17; // [rsp+98h] [rbp+10h] BYREF
  char v18; // [rsp+A8h] [rbp+20h] BYREF

  v17 = a2;
  v16 = a1;
  v3 = a3;
  v4 = a2;
  v5 = *a2;
  v18 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
  switch ( *(_DWORD *)(v5 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      v12 = *(_DWORD *)(v5 + 16) & 0xFFFF0300;
      if ( (_BYTE)a3 )
        v12 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
      v9 = v12;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 128), 1u);
      v18 = 1;
      if ( (v9 & 0x2000) != 0 )
        *(_DWORD *)(v7 + 4) &= ~0x8000u;
      if ( (v9 & 0x1000) != 0 )
      {
        a1 = *(_DWORD **)(*(_QWORD *)(v5 + 24) + 16LL);
        a1[6] &= ~8u;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v13 = *(_QWORD **)(v7 + 56);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6008LL));
        v13[1] -= *(_QWORD *)(v5 + 40);
        *(_QWORD *)(*v13 + 16LL) -= *(_QWORD *)(v5 + 40);
        if ( !v13[1] )
        {
          LOBYTE(v14) = 1;
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v13, v14);
          *(_QWORD *)(v7 + 56) = v13[2];
          ExFreeToNPagedLookasideList(&TxfFcbQuotaInfoLookasideList, v13);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6008LL));
        v4 = v17;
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
        a1 = *(_DWORD **)(v7 + 144);
        if ( a1 )
        {
          ExFreePoolWithTag(a1, 0);
          *(_QWORD *)(v7 + 144) = 0LL;
        }
      }
      if ( (v9 & 0x10000) != 0 )
      {
        a1 = *(_DWORD **)(v7 + 144);
        if ( a1 )
          ExFreePoolWithTag(a1, 0);
        *(_QWORD *)(v7 + 144) = *(_QWORD *)(v5 + 32);
        *(_QWORD *)(v5 + 32) = 0LL;
      }
      if ( (v9 & 0x800) != 0 )
      {
        if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
        {
          TxfTransRemoveTxfFcbFromPendingList(v16, *(_QWORD *)(v7 + 24), v7, &v18);
          *(_DWORD *)(v7 + 4) &= 0xFBFFFFFE;
          *(_QWORD *)(v7 + 24) = 0LL;
          v6 = 1;
        }
        if ( v6 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 128), 1u);
          TxfDereferenceTxfFcb((PERESOURCE *)v7, 1);
        }
      }
      *(_DWORD *)(v5 + 16) &= ~0x200u;
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 128), 1u);
      v18 = 1;
      v11 = v9 & 0xFFFFFCFF;
      if ( v3 )
        v11 = v9;
      v9 = v11;
      break;
    case 3:
      a1 = *(_DWORD **)(v5 + 8);
      v10 = *(_DWORD *)(v5 + 16) & 0xFFFFFD00;
      if ( (_BYTE)a3 )
        v10 = *(_DWORD *)(v5 + 16) & 0xFFFFFF00;
      v9 = v10;
      if ( (v10 & 0x200) != 0 )
      {
        v17 = *(_QWORD **)(v5 + 8);
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(&v17, a2);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v9;
  LOBYTE(a3) = v3;
  TxfRemoveTxfFcbCleanupStruct(a1, v4, a3);
  v18 &= -(*v4 != 0LL);
  if ( v18 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 128));
  if ( v8 )
    TxfDereferenceTxfVscb(v8, 0, v15, 0);
}
