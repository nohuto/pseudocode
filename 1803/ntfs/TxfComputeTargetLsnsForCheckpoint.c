/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C015CDF4
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004F800 (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C0209BAC (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C0125568 (TxfGetImplicitTrans.c)
 *     TxfTransFreeze @ 0x1C012A240 (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, unsigned int a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r12
  _QWORD *v5; // rdi
  CLFS_LSN *v6; // rbx
  CLFS_LSN *v7; // r13
  char v8; // al
  __int64 v9; // r14
  _WORD *PoolWithTag; // r15
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  CLFS_LSN *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // r14
  const CLFS_LSN *v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // eax
  const CLFS_LSN *v20; // rsi
  const CLFS_LSN *v21; // rbx
  BOOLEAN v22; // al
  const CLFS_LSN *v23; // rcx
  int v24; // ebx
  CLFS_CONTAINER_ID v25; // ebx
  unsigned __int16 v26; // bx
  _QWORD *v27; // r13
  __int64 v28; // rsi
  const CLFS_LSN *v29; // rdi
  CLFS_CONTAINER_ID v30; // eax
  CLFS_CONTAINER_ID v31; // ebx
  bool v32; // al
  __int16 v33; // cx
  char *v34; // r8
  unsigned int v35; // edx
  CLFS_LSN v36; // rax
  int v37; // ebx
  int v38; // esi
  CLFS_LSN *v39; // r13
  char v41; // [rsp+58h] [rbp-49h]
  unsigned __int8 v42; // [rsp+59h] [rbp-48h]
  unsigned __int16 v43; // [rsp+5Ah] [rbp-47h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  CLFS_LSN *v45; // [rsp+68h] [rbp-39h]
  NTSTATUS ImplicitTrans; // [rsp+70h] [rbp-31h] BYREF
  __int64 v47; // [rsp+78h] [rbp-29h] BYREF
  const CLFS_LSN *v48; // [rsp+80h] [rbp-21h]
  int v49; // [rsp+88h] [rbp-19h]
  CLFS_LSN v50; // [rsp+98h] [rbp-9h] BYREF
  CLFS_WRITE_ENTRY v51; // [rsp+A0h] [rbp-1h] BYREF
  char v53; // [rsp+110h] [rbp+6Fh]

  v53 = a2;
  v4 = a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = (CLFS_LSN *)a4;
  v7 = a3;
  v8 = a2 & 1;
  v9 = a1;
  v49 = a2 & 1;
  v42 = 0;
  PoolWithTag = 0LL;
  v47 = 0LL;
  v41 = a2 & 1;
  while ( 1 )
  {
    if ( !v8 )
    {
      KeWaitForSingleObject(*(PVOID *)(v9 + 184), Executive, 0, 0, 0LL);
      v41 = 1;
    }
    if ( (_QWORD *)*v5 == v5 )
      break;
    v13 = *(_QWORD *)(v9 + 176);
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
    v5 = (_QWORD *)(v9 + 168);
    if ( *(_QWORD *)(v13 + 8) == v9 + 168 )
    {
      v24 = 0;
    }
    else
    {
      v16 = *(_QWORD **)(v13 + 8);
      do
      {
        v17 = (const CLFS_LSN *)(v16 - 15);
        v18 = *(v16 - 12);
        v19 = v4 + 1;
        v16 = (_QWORD *)v16[1];
        if ( PoolWithTag )
          v19 = v4;
        v48 = v17;
        v4 = v19;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 80), 1u);
        v20 = v17 + 5;
        v21 = v17 + 7;
        v22 = ClfsLsnGreater(v21, v20);
        v23 = v20;
        if ( v22 )
          v23 = v21;
        v45 = (CLFS_LSN *)v23;
        v24 = 0;
        if ( ClfsLsnLess(v23, v7) )
          *v7 = *v45;
        if ( ClfsLsnLess(&plsn1, v20) )
          plsn1 = *v20;
        ExReleaseResourceLite((PERESOURCE)(v48[3].ullOffset + 80));
      }
      while ( v16 != v5 );
      v9 = a1;
    }
    if ( (v53 & 2) == 0 )
      goto LABEL_8;
    if ( v42 >= 3u )
      goto LABEL_8;
    if ( !v47 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v9, v15, &v47);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v24) = v42 != 0;
    LODWORD(v48) = v24;
    v25 = ClfsLsnContainer(v7) + v24;
    if ( v25 > ClfsLsnContainer(&plsn1) )
      goto LABEL_8;
    if ( (unsigned int)v4 > 0x40 )
      v4 = 64LL;
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)(40 * v4 + 88) + 8 * v4, 0x31667854u);
      if ( !PoolWithTag )
        goto LABEL_10;
    }
    v45 = (CLFS_LSN *)((char *)PoolWithTag + (unsigned int)(40 * v4 + 88));
    memset(PoolWithTag, 0, (unsigned int)(40 * v4 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v26 = 88;
    v43 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v9 + 176) != v5 )
    {
      v27 = *(_QWORD **)(v9 + 176);
      do
      {
        v28 = (__int64)(v27 - 15);
        v27 = (_QWORD *)v27[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL), 1u);
        v29 = (const CLFS_LSN *)(v28 + 40);
        if ( ClfsLsnGreater((const CLFS_LSN *)(v28 + 56), (const CLFS_LSN *)(v28 + 40)) )
          v29 = (const CLFS_LSN *)(v28 + 56);
        v30 = ClfsLsnContainer(v29);
        v31 = v30 + (_DWORD)v48;
        if ( v31 <= ClfsLsnContainer(&plsn1) && (v32 = TxfTransFreeze(v28, 24), HIBYTE(v33) = 0, v32) )
        {
          v34 = (char *)PoolWithTag + v43;
          v26 = PoolWithTag[41] + v43;
          *((_OWORD *)v34 + 1) = *(_OWORD *)(v28 + 256);
          *((_QWORD *)v34 + 1) = *(_QWORD *)(v28 + 72);
          *(_QWORD *)v34 = *(_QWORD *)(v28 + 48);
          v35 = *(_DWORD *)(v28 + 16);
          v43 = v26;
          LOBYTE(v33) = (v35 & 0x9000000) != 0;
          *((_WORD *)v34 + 16) = (8 * (v35 & 1)) | HIBYTE(v35) & 6 | (v35 >> 14) & 0x10 | v33;
          v45[(unsigned __int16)PoolWithTag[40]++].ullOffset = v28;
        }
        else
        {
          v26 = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL));
        v5 = (_QWORD *)(v9 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v4 && v27 != v5 );
      v7 = a3;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
      v51.ByteLength = v26;
      v41 = 0;
      v51.Buffer = PoolWithTag;
      v36 = TxfTransWriteLogArray(v47, &v51, 1u, 0, 0LL, 0, 0, 0, &ImplicitTrans);
      plsn1 = v36;
      v37 = 0;
      v38 = ImplicitTrans;
      if ( PoolWithTag[40] )
      {
        v39 = v45;
        while ( 1 )
        {
          if ( v38 >= 0 )
            *(CLFS_LSN *)(v39[v37].ullOffset + 56) = v36;
          v50 = v39[v37];
          TxfDereferenceTransaction((__int64 *)&v50, 1);
          if ( ++v37 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          v36 = plsn1;
        }
        v9 = a1;
        v7 = a3;
        v5 = (_QWORD *)(a1 + 168);
      }
      if ( v38 < 0 )
        goto LABEL_8;
    }
    v8 = v41;
    ++v42;
    v6 = (CLFS_LSN *)a4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) == 1 )
  {
    v11 = *(CLFS_LSN *)(v9 + 448);
    *v7 = v11;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v9 + 472));
    v7->ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v9 + 464),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v9 + 472));
    v11 = *v7;
  }
  *v6 = v11;
LABEL_8:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
LABEL_10:
  if ( v47 )
    TxfDereferenceTransaction(&v47, 1);
  if ( (*(_DWORD *)(v9 + 136) & 0x20000) != 0 && ClfsLsnGreater(a4, (const CLFS_LSN *)(v9 + 416)) )
    _InterlockedAnd((volatile signed __int32 *)(v9 + 136), 0xFFFDFFFF);
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v9 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v9 + 416));
    if ( !(_BYTE)v12 && (*(_DWORD *)(v9 + 136) & 0x20000) != 0 )
    {
      LOBYTE(v12) = ClfsLsnLess(v7, (const CLFS_LSN *)(v9 + 408));
      if ( (_BYTE)v12 )
      {
        v12 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v9 + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        v7->ullOffset = v12;
      }
    }
  }
  if ( !v49 && v41 )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v9 + 184), 0);
  return v12;
}
