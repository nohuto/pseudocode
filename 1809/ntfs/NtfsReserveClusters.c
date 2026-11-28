/*
 * XREFs of NtfsReserveClusters @ 0x1C0011914
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000CA80 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00115A4 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C00122FC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E4CA8 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // bl
  int v13; // edx
  int v14; // r9d
  _RTL_BITMAP *v15; // r15
  unsigned int v16; // ecx
  unsigned int *v17; // rax
  ULONG v18; // esi
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // rdi
  char IsCompressionUnitFullyAllocated; // al
  __int64 v23; // r8
  __int64 v24; // rcx
  char IsNoSpaceForReserve; // al
  unsigned int v26; // esi
  unsigned int v27; // esi
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v29; // rcx
  unsigned int v30; // esi
  ULONG v31; // r8d
  _RTL_BITMAP *v32; // rdx
  _RTL_BITMAP *v33; // rax
  _RTL_BITMAP *v34; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v36; // rax
  __int64 v37; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v39; // rcx
  _RTL_BITMAP *v40; // rax
  _RTL_BITMAP **v41; // rcx
  unsigned int v42; // edi
  ULONG *v43; // rax
  ULONG v44; // edx
  ULONG v45; // r8d
  __int64 v46; // rcx
  struct _ERESOURCE *v47; // rcx
  char v49; // [rsp+30h] [rbp-98h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  __int64 v52; // [rsp+48h] [rbp-80h]
  int v53; // [rsp+50h] [rbp-78h]
  signed __int64 P; // [rsp+58h] [rbp-70h]
  unsigned int *Pa; // [rsp+58h] [rbp-70h]
  __int64 v56; // [rsp+60h] [rbp-68h]
  __int64 v57; // [rsp+78h] [rbp-50h]
  __int64 v58; // [rsp+80h] [rbp-48h]
  unsigned int v60; // [rsp+E8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 176);
  v58 = v8;
  v9 = v49 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v53 = *(_DWORD *)(v8 + 480) + *(unsigned __int8 *)(a2 + 446);
  v52 = (a3 >> v53) & 0x1FFF;
  v10 = a3 >> ((unsigned __int8)v53 + 13);
  BitMapBuffer = v10;
  P = a4;
  v57 = ((a4 + a3 - 1) >> v53) & 0x1FFF;
  v56 = (a4 + a3 - 1) >> ((unsigned __int8)v53 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v9 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 472) + a3) >> *(_BYTE *)(v8 + 480),
      (a3 + *(unsigned int *)(v8 + 472) + P) >> *(_BYTE *)(v8 + 480),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1);
  v11 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v11 != 1794 )
    v11 = *(_QWORD *)(v11 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  v12 = v9 | 6;
  v13 = v56;
  v14 = 0;
  while ( 1 )
  {
    v15 = 0LL;
    v16 = v57;
    if ( (_DWORD)v10 != v13 )
      v16 = 0x1FFF;
    v60 = v16;
    v17 = *(unsigned int **)(a2 + 576);
    Pa = v17;
    if ( v17 )
    {
      if ( *(_QWORD *)v17 )
        goto LABEL_18;
      if ( (_DWORD)v10 || v16 >= 0x1F00 )
      {
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(PoolWithTag, 0, 0x28uLL);
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 576) + 8LL);
        v29 = *(_QWORD *)(a2 + 576);
        v30 = *(_DWORD *)(v29 + 16) >> 3;
        memmove((void *)v29, *(const void **)(v29 + 24), v30);
        memset((void *)(v30 + *(_QWORD *)(a2 + 576)), 0, 0x20uLL);
        v31 = 8 * v30 + 256;
        if ( v31 > 0x2000 )
          v31 = 0x2000;
        RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 576), v31);
        *(_QWORD *)(a2 + 576) = PoolWithTag;
        v8 = v58;
      }
      else
      {
        if ( v16 < v17[4] )
        {
          v15 = *(_RTL_BITMAP **)(a2 + 576);
          goto LABEL_18;
        }
        v27 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v27, 0x6146744Eu);
        memset(v15, 0, v27);
        RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v27 - 256);
        LOWORD(v15->Buffer) = *((_WORD *)Pa + 4);
        memmove(v15[1].Buffer, *((const void **)Pa + 3), (unsigned __int64)Pa[4] >> 3);
        *(_QWORD *)(a2 + 576) = v15;
        ExFreePoolWithTag(Pa, 0);
      }
    }
    else
    {
      if ( v13 || v16 >= 0x1F00 )
      {
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v15, 0, 0x28uLL);
        v15->Buffer = &v15->SizeOfBitMap;
        *(_QWORD *)&v15->SizeOfBitMap = v15;
        v15[2].SizeOfBitMap = v10;
      }
      else
      {
        v26 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x6146744Eu);
        memset(v15, 0, v26);
        RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v26 - 256);
      }
      *(_QWORD *)(a2 + 576) = v15;
    }
    v14 = 0;
LABEL_18:
    if ( v15 )
    {
      v18 = BitMapBuffer;
    }
    else
    {
      v32 = *(_RTL_BITMAP **)(a2 + 576);
      v33 = v32;
      v34 = 0LL;
      v18 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v33[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v33[2].SizeOfBitMap + 2) )
          v34 = v33;
        if ( SizeOfBitMap <= BitMapBuffer || !v34 )
        {
          v33 = *(_RTL_BITMAP **)&v33->SizeOfBitMap;
          if ( v33 != v32 )
            continue;
        }
        goto LABEL_55;
      }
      v15 = v33;
LABEL_55:
      if ( !v15 )
      {
        if ( v34 )
        {
          v15 = v34;
          if ( v32 == v34 )
          {
            v36 = *(_QWORD *)&v34->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v34->SizeOfBitMap == v34 )
              v36 = 0LL;
            *(_QWORD *)(a2 + 576) = v36;
          }
          v37 = *(_QWORD *)&v34->SizeOfBitMap;
          Buffer = v34->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v34->SizeOfBitMap + 8LL) != v34 || (_RTL_BITMAP *)*Buffer != v34 )
LABEL_79:
            __fastfail(3u);
          *Buffer = v37;
          *(_QWORD *)(v37 + 8) = Buffer;
        }
        else
        {
          v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v15, 0, 0x28uLL);
          v14 = 0;
        }
        v15[2].SizeOfBitMap = BitMapBuffer;
        v39 = *(_RTL_BITMAP **)(a2 + 576);
        if ( v39 )
        {
          v40 = *(_RTL_BITMAP **)(a2 + 576);
          if ( BitMapBuffer > v39[2].SizeOfBitMap )
          {
            do
              v40 = *(_RTL_BITMAP **)&v40->SizeOfBitMap;
            while ( v40 != v39 && BitMapBuffer > v40[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 576) = v15;
          }
          v41 = (_RTL_BITMAP **)v40->Buffer;
          if ( *v41 != v40 )
            goto LABEL_79;
          *(_QWORD *)&v15->SizeOfBitMap = v40;
          v15->Buffer = (PULONG)v41;
          *v41 = v15;
          v40->Buffer = &v15->SizeOfBitMap;
        }
        else
        {
          v15->Buffer = &v15->SizeOfBitMap;
          *(_QWORD *)&v15->SizeOfBitMap = v15;
          *(_QWORD *)(a2 + 576) = v15;
        }
      }
    }
    v19 = v60;
    if ( v15[1].SizeOfBitMap <= v60 )
    {
      v42 = ((((v60 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v43 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x6146744Eu);
      BitMapBuffera = v43;
      v44 = v15[1].SizeOfBitMap;
      if ( v44 )
      {
        memmove(v43, v15[1].Buffer, (unsigned __int64)v44 >> 3);
        ExFreePoolWithTag(v15[1].Buffer, 0);
        v44 = v15[1].SizeOfBitMap;
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v44 >> 3), 0, v42 - (v44 >> 3));
      v45 = 8 * v42;
      if ( 8 * v42 > 0x2000 )
        v45 = 0x2000;
      RtlInitializeBitMap(v15 + 1, BitMapBuffera, v45);
      v19 = v60;
      v14 = 0;
    }
    v20 = v52;
    while ( v20 <= v19 )
    {
      v21 = v20;
      if ( !_bittest64((const signed __int64 *)v15[1].Buffer, v20) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || (LOBYTE(v14) = 1,
              IsCompressionUnitFullyAllocated = NtfsIsCompressionUnitFullyAllocated(
                                                  a1,
                                                  a2,
                                                  (__int64)(((unsigned __int64)v20 << v53)
                                                          + ((unsigned __int64)v18 << ((unsigned __int8)v53 + 13))) >> *(_BYTE *)(v8 + 480),
                                                  v14,
                                                  0LL),
              v14 = 0,
              !IsCompressionUnitFullyAllocated) )
        {
          v23 = *(_QWORD *)(v8 + 296);
          v24 = *(_QWORD *)(v8 + 5328);
          if ( v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 288) - v24 > v23 )
              goto LABEL_91;
            v23 += v24 - *(_QWORD *)(v8 + 288);
          }
          IsNoSpaceForReserve = NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 320) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 320) >> 8),
                                  v23);
          v14 = 0;
          if ( IsNoSpaceForReserve && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            goto LABEL_91;
          v15[1].Buffer[v21 >> 5] |= 1 << (v52 & 0x1F);
          if ( *(_QWORD *)&v15->SizeOfBitMap )
            ++*((_WORD *)&v15[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v15->Buffer);
          *(_QWORD *)(a2 + 544) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 320) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v19 = v60;
      }
      v20 = v52 + 1;
      LODWORD(v52) = v52 + 1;
    }
    v13 = v56;
    if ( v18 == (_DWORD)v56 )
      break;
    LODWORD(v10) = v18 + 1;
    BitMapBuffer = v10;
    LODWORD(v52) = 0;
  }
  v12 |= 8u;
LABEL_91:
  if ( (v12 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 704));
  if ( (v12 & 2) != 0 )
  {
    v46 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v46 == 1794 )
      v47 = (struct _ERESOURCE *)(*(_QWORD *)(v46 + 104) + 64LL);
    else
      v47 = *(struct _ERESOURCE **)(v46 + 8);
    ExReleaseResourceLite(v47);
  }
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return (v12 & 8) != 0;
}
