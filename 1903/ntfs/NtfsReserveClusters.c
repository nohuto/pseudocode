/*
 * XREFs of NtfsReserveClusters @ 0x1C0020540
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B59C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001BFAC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0146058 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  char v13; // bl
  int v14; // edx
  _RTL_BITMAP *v15; // r15
  unsigned int v16; // ecx
  unsigned int *v17; // rax
  ULONG v18; // edi
  unsigned int v19; // ecx
  unsigned int i; // esi
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // esi
  unsigned int v24; // esi
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v26; // rcx
  unsigned int v27; // esi
  ULONG v28; // r8d
  _RTL_BITMAP *v29; // rdx
  _RTL_BITMAP *v30; // rax
  _RTL_BITMAP *v31; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v36; // rcx
  _RTL_BITMAP *v37; // rax
  _RTL_BITMAP **v38; // rcx
  unsigned int v39; // esi
  ULONG *v40; // rax
  ULONG v41; // edx
  ULONG v42; // r8d
  __int64 v43; // rcx
  struct _ERESOURCE *v44; // rcx
  __int64 v46; // [rsp+38h] [rbp-90h]
  unsigned int v47; // [rsp+38h] [rbp-90h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  char v50; // [rsp+48h] [rbp-80h]
  unsigned int *P; // [rsp+50h] [rbp-78h]
  __int64 v52; // [rsp+58h] [rbp-70h]
  __int64 v53; // [rsp+60h] [rbp-68h]
  __int64 v54; // [rsp+78h] [rbp-50h]
  __int64 v55; // [rsp+80h] [rbp-48h]

  v8 = *(_QWORD *)(a2 + 176);
  v55 = v8;
  v9 = 0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v10 = *(_DWORD *)(v8 + 488) + (unsigned int)*(unsigned __int8 *)(a2 + 446);
  v50 = *(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446);
  v53 = (a3 >> v50) & 0x1FFF;
  v11 = a3 >> (v50 + 13);
  BitMapBuffer = v11;
  v46 = a4;
  v54 = ((a4 + a3 - 1) >> v50) & 0x1FFF;
  v12 = (unsigned int)(v10 + 13);
  v52 = (a4 + a3 - 1) >> (v50 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v9 = 1;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v46) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1);
  LOBYTE(v10) = 1;
  NtfsAcquireResourceExclusive(v12, *(_QWORD *)(v8 + 72), v10);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  v13 = v9 | 6;
  v14 = v52;
  while ( 1 )
  {
    v15 = 0LL;
    v16 = v54;
    if ( (_DWORD)v11 != v14 )
      v16 = 0x1FFF;
    v47 = v16;
    v17 = *(unsigned int **)(a2 + 576);
    P = v17;
    if ( v17 )
    {
      if ( !*(_QWORD *)v17 )
      {
        if ( (_DWORD)v11 || v16 >= 0x1F00 )
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(PoolWithTag, 0, 0x28uLL);
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 576) + 8LL);
          v26 = *(_QWORD *)(a2 + 576);
          v27 = *(_DWORD *)(v26 + 16) >> 3;
          memmove((void *)v26, *(const void **)(v26 + 24), v27);
          memset((void *)(v27 + *(_QWORD *)(a2 + 576)), 0, 0x20uLL);
          v28 = 8 * v27 + 256;
          if ( v28 > 0x2000 )
            v28 = 0x2000;
          RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 576), v28);
          *(_QWORD *)(a2 + 576) = PoolWithTag;
          v8 = v55;
        }
        else if ( v16 >= v17[4] )
        {
          v24 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
          v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x6146744Eu);
          memset(v15, 0, v24);
          RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v24 - 256);
          LOWORD(v15->Buffer) = *((_WORD *)P + 4);
          memmove(v15[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
          *(_QWORD *)(a2 + 576) = v15;
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v15 = *(_RTL_BITMAP **)(a2 + 576);
        }
      }
    }
    else
    {
      if ( v14 || v16 >= 0x1F00 )
      {
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v15, 0, 0x28uLL);
        v15->Buffer = &v15->SizeOfBitMap;
        *(_QWORD *)&v15->SizeOfBitMap = v15;
        v15[2].SizeOfBitMap = v11;
      }
      else
      {
        v23 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v23, 0x6146744Eu);
        memset(v15, 0, v23);
        RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v23 - 256);
      }
      *(_QWORD *)(a2 + 576) = v15;
    }
    if ( v15 )
    {
      v18 = BitMapBuffer;
    }
    else
    {
      v29 = *(_RTL_BITMAP **)(a2 + 576);
      v30 = v29;
      v31 = 0LL;
      v18 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v30[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v30[2].SizeOfBitMap + 2) )
          v31 = v30;
        if ( SizeOfBitMap <= BitMapBuffer || !v31 )
        {
          v30 = *(_RTL_BITMAP **)&v30->SizeOfBitMap;
          if ( v30 != v29 )
            continue;
        }
        goto LABEL_52;
      }
      v15 = v30;
LABEL_52:
      if ( !v15 )
      {
        if ( v31 )
        {
          v15 = v31;
          if ( v29 == v31 )
          {
            v33 = *(_QWORD *)&v31->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v31->SizeOfBitMap == v31 )
              v33 = 0LL;
            *(_QWORD *)(a2 + 576) = v33;
          }
          v34 = *(_QWORD *)&v31->SizeOfBitMap;
          Buffer = v31->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v31->SizeOfBitMap + 8LL) != v31 || (_RTL_BITMAP *)*Buffer != v31 )
            __fastfail(3u);
          *Buffer = v34;
          *(_QWORD *)(v34 + 8) = Buffer;
        }
        else
        {
          v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v15, 0, 0x28uLL);
        }
        v15[2].SizeOfBitMap = BitMapBuffer;
        v36 = *(_RTL_BITMAP **)(a2 + 576);
        if ( v36 )
        {
          v37 = *(_RTL_BITMAP **)(a2 + 576);
          if ( BitMapBuffer > v36[2].SizeOfBitMap )
          {
            do
              v37 = *(_RTL_BITMAP **)&v37->SizeOfBitMap;
            while ( v37 != v36 && BitMapBuffer > v37[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 576) = v15;
          }
          v38 = (_RTL_BITMAP **)v37->Buffer;
          if ( *v38 != v37 )
            __fastfail(3u);
          *(_QWORD *)&v15->SizeOfBitMap = v37;
          v15->Buffer = (PULONG)v38;
          *v38 = v15;
          v37->Buffer = &v15->SizeOfBitMap;
        }
        else
        {
          v15->Buffer = &v15->SizeOfBitMap;
          *(_QWORD *)&v15->SizeOfBitMap = v15;
          *(_QWORD *)(a2 + 576) = v15;
        }
      }
    }
    v19 = v47;
    if ( v15[1].SizeOfBitMap <= v47 )
    {
      v39 = ((((v47 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v40 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v39, 0x6146744Eu);
      BitMapBuffera = v40;
      v41 = v15[1].SizeOfBitMap;
      if ( v41 )
      {
        memmove(v40, v15[1].Buffer, (unsigned __int64)v41 >> 3);
        ExFreePoolWithTag(v15[1].Buffer, 0);
        v41 = v15[1].SizeOfBitMap;
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v41 >> 3), 0, v39 - (v41 >> 3));
      v42 = 8 * v39;
      if ( 8 * v39 > 0x2000 )
        v42 = 0x2000;
      RtlInitializeBitMap(v15 + 1, BitMapBuffera, v42);
      v19 = v47;
    }
    for ( i = v53; i <= v19; ++i )
    {
      if ( !_bittest64((const signed __int64 *)v15[1].Buffer, i) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || !NtfsIsCompressionUnitFullyAllocated(
                a1,
                a2,
                (__int64)(((unsigned __int64)i << v50) + ((unsigned __int64)v18 << (v50 + 13))) >> *(_BYTE *)(v8 + 488),
                1,
                0LL) )
        {
          v21 = *(_QWORD *)(v8 + 304);
          v22 = *(_QWORD *)(v8 + 5344);
          if ( v22 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 296) - v22 > v21 )
              goto LABEL_89;
            v21 += v22 - *(_QWORD *)(v8 + 296);
          }
          if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 328) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 328) >> 8),
                                  v21)
            && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
          {
            goto LABEL_89;
          }
          v15[1].Buffer[(unsigned __int64)i >> 5] |= 1 << (i & 0x1F);
          if ( *(_QWORD *)&v15->SizeOfBitMap )
            ++*((_WORD *)&v15[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v15->Buffer);
          *(_QWORD *)(a2 + 544) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 328) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v19 = v47;
      }
    }
    v14 = v52;
    if ( v18 == (_DWORD)v52 )
      break;
    LODWORD(v11) = v18 + 1;
    BitMapBuffer = v11;
    LODWORD(v53) = 0;
  }
  v13 |= 8u;
LABEL_89:
  if ( (v13 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  if ( (v13 & 2) != 0 )
  {
    v43 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v43 == 1794 )
      v44 = (struct _ERESOURCE *)(*(_QWORD *)(v43 + 104) + 64LL);
    else
      v44 = *(struct _ERESOURCE **)(v43 + 8);
    ExReleaseResourceLite(v44);
  }
  if ( (v13 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return (v13 & 8) != 0;
}
