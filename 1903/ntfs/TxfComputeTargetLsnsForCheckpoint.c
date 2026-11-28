/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C017DBFC
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0053BC0 (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0185B3C (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C023E478 (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C00D9020 (TxfGetImplicitTrans.c)
 *     TxfTransFreeze @ 0x1C00DAA0C (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, unsigned int a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r12
  _QWORD *v5; // rdi
  CLFS_LSN *v6; // rbx
  CLFS_LSN *v7; // r13
  __int64 v8; // r14
  _WORD *PoolWithTag; // r15
  char v10; // al
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  CLFS_LSN *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // r14
  _QWORD *v17; // rbx
  unsigned int v18; // eax
  const CLFS_LSN *v19; // rsi
  const CLFS_LSN *v20; // rbx
  BOOLEAN v21; // al
  const CLFS_LSN *v22; // rcx
  int v23; // ebx
  CLFS_CONTAINER_ID v24; // ebx
  unsigned __int16 v25; // bx
  _QWORD *v26; // r13
  __int64 v27; // rsi
  const CLFS_LSN *v28; // rdi
  CLFS_CONTAINER_ID v29; // eax
  CLFS_CONTAINER_ID v30; // ebx
  bool v31; // al
  __int16 v32; // cx
  char *v33; // r8
  unsigned int v34; // edx
  CLFS_LSN v35; // rax
  int v36; // ebx
  int v37; // esi
  CLFS_LSN *v38; // r13
  char i; // [rsp+58h] [rbp-49h]
  unsigned __int8 v41; // [rsp+59h] [rbp-48h]
  unsigned __int16 v42; // [rsp+5Ah] [rbp-47h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  CLFS_LSN *v44; // [rsp+68h] [rbp-39h]
  NTSTATUS ImplicitTrans; // [rsp+70h] [rbp-31h] BYREF
  __int64 v46; // [rsp+78h] [rbp-29h] BYREF
  _QWORD *v47; // [rsp+80h] [rbp-21h]
  int v48; // [rsp+88h] [rbp-19h]
  CLFS_LSN v49; // [rsp+98h] [rbp-9h] BYREF
  CLFS_WRITE_ENTRY v50; // [rsp+A0h] [rbp-1h] BYREF
  char v52; // [rsp+110h] [rbp+6Fh]

  v52 = a2;
  v4 = a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = (CLFS_LSN *)a4;
  plsn1.ullOffset = 0LL;
  v7 = a3;
  v41 = 0;
  v8 = a1;
  v46 = 0LL;
  PoolWithTag = 0LL;
  v10 = a2 & 1;
  v48 = a2 & 1;
  for ( i = a2 & 1; ; v10 = i )
  {
    if ( !v10 )
    {
      KeWaitForSingleObject(*(PVOID *)(v8 + 184), Executive, 0, 0, 0LL);
      i = 1;
    }
    if ( (_QWORD *)*v5 == v5 )
      break;
    v13 = *(_QWORD *)(v8 + 176);
    if ( !PoolWithTag )
      v4 = 1LL;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL), 1u);
    v14 = (CLFS_LSN *)(v13 - 80);
    *v6 = *(CLFS_LSN *)(v13 - 88);
    plsn1 = *(CLFS_LSN *)(v13 - 80);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v13 - 64), (const CLFS_LSN *)(v13 - 80)) )
      v14 = (CLFS_LSN *)(v13 - 64);
    *v7 = *v14;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL));
    v5 = (_QWORD *)(v8 + 168);
    if ( *(_QWORD *)(v13 + 8) == v8 + 168 )
    {
      v23 = 0;
    }
    else
    {
      v16 = *(_QWORD **)(v13 + 8);
      do
      {
        v17 = v16;
        v18 = v4 + 1;
        v16 = (_QWORD *)v16[1];
        v47 = v17;
        if ( PoolWithTag )
          v18 = v4;
        v4 = v18;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(v17 - 12) + 80LL), 1u);
        v19 = (const CLFS_LSN *)(v17 - 10);
        v20 = (const CLFS_LSN *)(v17 - 8);
        v21 = ClfsLsnGreater(v20, v19);
        v22 = v19;
        if ( v21 )
          v22 = v20;
        v44 = (CLFS_LSN *)v22;
        v23 = 0;
        if ( ClfsLsnLess(v22, v7) )
          *v7 = *v44;
        if ( ClfsLsnLess(&plsn1, v19) )
          plsn1 = *v19;
        ExReleaseResourceLite((PERESOURCE)(*(v47 - 12) + 80LL));
      }
      while ( v16 != v5 );
      v8 = a1;
    }
    if ( (v52 & 2) == 0 )
      goto LABEL_8;
    if ( v41 >= 3u )
      goto LABEL_8;
    if ( !v46 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v8, v15, &v46);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v23) = v41 != 0;
    LODWORD(v47) = v23;
    v24 = ClfsLsnContainer(v7) + v23;
    if ( v24 > ClfsLsnContainer(&plsn1) )
      goto LABEL_8;
    if ( (unsigned int)v4 > 0x40 )
      v4 = 64LL;
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)(40 * v4 + 88) + 8 * v4, 0x31667854u);
      if ( !PoolWithTag )
        goto LABEL_10;
    }
    v44 = (CLFS_LSN *)((char *)PoolWithTag + (unsigned int)(40 * v4 + 88));
    memset(PoolWithTag, 0, (unsigned int)(40 * v4 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v25 = 88;
    v42 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v8 + 176) != v5 )
    {
      v26 = *(_QWORD **)(v8 + 176);
      do
      {
        v27 = (__int64)(v26 - 15);
        v26 = (_QWORD *)v26[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 24) + 80LL), 1u);
        v28 = (const CLFS_LSN *)(v27 + 40);
        if ( ClfsLsnGreater((const CLFS_LSN *)(v27 + 56), (const CLFS_LSN *)(v27 + 40)) )
          v28 = (const CLFS_LSN *)(v27 + 56);
        v29 = ClfsLsnContainer(v28);
        v30 = v29 + (_DWORD)v47;
        if ( v30 <= ClfsLsnContainer(&plsn1) && (v31 = TxfTransFreeze(v27, 24), HIBYTE(v32) = 0, v31) )
        {
          v33 = (char *)PoolWithTag + v42;
          v25 = PoolWithTag[41] + v42;
          *((_OWORD *)v33 + 1) = *(_OWORD *)(v27 + 256);
          *((_QWORD *)v33 + 1) = *(_QWORD *)(v27 + 72);
          *(_QWORD *)v33 = *(_QWORD *)(v27 + 48);
          v34 = *(_DWORD *)(v27 + 16);
          v42 = v25;
          LOBYTE(v32) = (v34 & 0x9000000) != 0;
          *((_WORD *)v33 + 16) = (8 * (v34 & 1)) | HIBYTE(v34) & 6 | (v34 >> 14) & 0x10 | v32;
          v44[(unsigned __int16)PoolWithTag[40]++].ullOffset = v27;
        }
        else
        {
          v25 = v42;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 24) + 80LL));
        v5 = (_QWORD *)(v8 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v4 && v26 != v5 );
      v7 = a3;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
      v50.ByteLength = v25;
      i = 0;
      v50.Buffer = PoolWithTag;
      v35 = TxfTransWriteLogArray(v46, &v50, 1u, 0, 0LL, 0, 0, 0, &ImplicitTrans);
      plsn1 = v35;
      v36 = 0;
      v37 = ImplicitTrans;
      if ( PoolWithTag[40] )
      {
        v38 = v44;
        while ( 1 )
        {
          if ( v37 >= 0 )
            *(CLFS_LSN *)(v38[v36].ullOffset + 56) = v35;
          v49 = v38[v36];
          TxfDereferenceTransaction((__int64 *)&v49, 1);
          if ( ++v36 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          v35 = plsn1;
        }
        v8 = a1;
        v7 = a3;
        v5 = (_QWORD *)(a1 + 168);
      }
      if ( v37 < 0 )
        goto LABEL_8;
    }
    v6 = (CLFS_LSN *)a4;
    ++v41;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) == 1 )
  {
    v11 = *(CLFS_LSN *)(v8 + 448);
    *v7 = v11;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v7->ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v8 + 464),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v11 = *v7;
  }
  *v6 = v11;
LABEL_8:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_10:
  if ( v46 )
    TxfDereferenceTransaction(&v46, 1);
  if ( (*(_DWORD *)(v8 + 136) & 0x20000) != 0 && ClfsLsnGreater(a4, (const CLFS_LSN *)(v8 + 416)) )
    _InterlockedAnd((volatile signed __int32 *)(v8 + 136), 0xFFFDFFFF);
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 416));
    if ( !(_BYTE)v12 && (*(_DWORD *)(v8 + 136) & 0x20000) != 0 )
    {
      LOBYTE(v12) = ClfsLsnLess(v7, (const CLFS_LSN *)(v8 + 408));
      if ( (_BYTE)v12 )
      {
        v12 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v8 + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        v7->ullOffset = v12;
      }
    }
  }
  if ( !v48 && i )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
  return v12;
}
