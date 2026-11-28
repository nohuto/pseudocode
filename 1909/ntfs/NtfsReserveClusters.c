/*
 * XREFs of NtfsReserveClusters @ 0x1C0010990
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000340C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0009930 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C00160B4 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0147638 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  char v14; // bl
  int v15; // edx
  _RTL_BITMAP *v16; // r15
  unsigned int v17; // ecx
  unsigned int *v18; // rax
  ULONG v19; // edi
  unsigned int v20; // ecx
  unsigned int i; // esi
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // esi
  unsigned int v25; // esi
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v27; // rcx
  unsigned int v28; // esi
  ULONG v29; // r8d
  _RTL_BITMAP *v30; // rdx
  _RTL_BITMAP *v31; // rax
  _RTL_BITMAP *v32; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v37; // rcx
  _RTL_BITMAP *v38; // rax
  _RTL_BITMAP **v39; // rcx
  unsigned int v40; // esi
  ULONG *v41; // rax
  ULONG v42; // edx
  ULONG v43; // r8d
  __int64 v44; // rcx
  struct _ERESOURCE *v45; // rcx
  __int64 v47; // [rsp+38h] [rbp-90h]
  unsigned int v48; // [rsp+38h] [rbp-90h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  char v51; // [rsp+48h] [rbp-80h]
  unsigned int *P; // [rsp+50h] [rbp-78h]
  __int64 v53; // [rsp+58h] [rbp-70h]
  __int64 v54; // [rsp+60h] [rbp-68h]
  __int64 v55; // [rsp+78h] [rbp-50h]
  __int64 v56; // [rsp+80h] [rbp-48h]

  v8 = *(_QWORD *)(a2 + 176);
  v56 = v8;
  v9 = 0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v10 = *(_DWORD *)(v8 + 488) + (unsigned int)*(unsigned __int8 *)(a2 + 446);
  v51 = *(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446);
  v54 = (a3 >> v51) & 0x1FFF;
  v11 = a3 >> (v51 + 13);
  BitMapBuffer = v11;
  v47 = a4;
  v55 = ((a4 + a3 - 1) >> v51) & 0x1FFF;
  v12 = (unsigned int)(v10 + 13);
  v53 = (a4 + a3 - 1) >> (v51 + 13);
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
      (a3 + *(unsigned int *)(v8 + 480) + v47) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1);
  LOBYTE(v10) = 1;
  NtfsAcquireResourceExclusive(v12, *(_QWORD *)(v8 + 72), v10);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  v14 = v9 | 6;
  v15 = v53;
  while ( 1 )
  {
    v16 = 0LL;
    v17 = v55;
    if ( (_DWORD)v11 != v15 )
      v17 = 0x1FFF;
    v48 = v17;
    v18 = *(unsigned int **)(a2 + 576);
    P = v18;
    if ( v18 )
    {
      if ( !*(_QWORD *)v18 )
      {
        if ( (_DWORD)v11 || v17 >= 0x1F00 )
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(PoolWithTag, 0, 0x28uLL);
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 576) + 8LL);
          v27 = *(_QWORD *)(a2 + 576);
          v28 = *(_DWORD *)(v27 + 16) >> 3;
          memmove((void *)v27, *(const void **)(v27 + 24), v28);
          memset((void *)(v28 + *(_QWORD *)(a2 + 576)), 0, 0x20uLL);
          v29 = 8 * v28 + 256;
          if ( v29 > 0x2000 )
            v29 = 0x2000;
          RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 576), v29);
          *(_QWORD *)(a2 + 576) = PoolWithTag;
          v8 = v56;
        }
        else if ( v17 >= v18[4] )
        {
          v25 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
          v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x6146744Eu);
          memset(v16, 0, v25);
          RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v25 - 256);
          LOWORD(v16->Buffer) = *((_WORD *)P + 4);
          memmove(v16[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
          *(_QWORD *)(a2 + 576) = v16;
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v16 = *(_RTL_BITMAP **)(a2 + 576);
        }
      }
    }
    else
    {
      if ( v15 || v17 >= 0x1F00 )
      {
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v16, 0, 0x28uLL);
        v16->Buffer = &v16->SizeOfBitMap;
        *(_QWORD *)&v16->SizeOfBitMap = v16;
        v16[2].SizeOfBitMap = v11;
      }
      else
      {
        v24 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x6146744Eu);
        memset(v16, 0, v24);
        RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v24 - 256);
      }
      *(_QWORD *)(a2 + 576) = v16;
    }
    if ( v16 )
    {
      v19 = BitMapBuffer;
    }
    else
    {
      v30 = *(_RTL_BITMAP **)(a2 + 576);
      v31 = v30;
      v32 = 0LL;
      v19 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v31[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v31[2].SizeOfBitMap + 2) )
          v32 = v31;
        if ( SizeOfBitMap <= BitMapBuffer || !v32 )
        {
          v31 = *(_RTL_BITMAP **)&v31->SizeOfBitMap;
          if ( v31 != v30 )
            continue;
        }
        goto LABEL_52;
      }
      v16 = v31;
LABEL_52:
      if ( !v16 )
      {
        if ( v32 )
        {
          v16 = v32;
          if ( v30 == v32 )
          {
            v34 = *(_QWORD *)&v32->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v32->SizeOfBitMap == v32 )
              v34 = 0LL;
            *(_QWORD *)(a2 + 576) = v34;
          }
          v35 = *(_QWORD *)&v32->SizeOfBitMap;
          Buffer = v32->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v32->SizeOfBitMap + 8LL) != v32 || (_RTL_BITMAP *)*Buffer != v32 )
            __fastfail(3u);
          *Buffer = v35;
          *(_QWORD *)(v35 + 8) = Buffer;
        }
        else
        {
          v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v16, 0, 0x28uLL);
        }
        v16[2].SizeOfBitMap = BitMapBuffer;
        v37 = *(_RTL_BITMAP **)(a2 + 576);
        if ( v37 )
        {
          v38 = *(_RTL_BITMAP **)(a2 + 576);
          if ( BitMapBuffer > v37[2].SizeOfBitMap )
          {
            do
              v38 = *(_RTL_BITMAP **)&v38->SizeOfBitMap;
            while ( v38 != v37 && BitMapBuffer > v38[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 576) = v16;
          }
          v39 = (_RTL_BITMAP **)v38->Buffer;
          if ( *v39 != v38 )
            __fastfail(3u);
          *(_QWORD *)&v16->SizeOfBitMap = v38;
          v16->Buffer = (PULONG)v39;
          *v39 = v16;
          v38->Buffer = &v16->SizeOfBitMap;
        }
        else
        {
          v16->Buffer = &v16->SizeOfBitMap;
          *(_QWORD *)&v16->SizeOfBitMap = v16;
          *(_QWORD *)(a2 + 576) = v16;
        }
      }
    }
    v20 = v48;
    if ( v16[1].SizeOfBitMap <= v48 )
    {
      v40 = ((((v48 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v41 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v40, 0x6146744Eu);
      BitMapBuffera = v41;
      v42 = v16[1].SizeOfBitMap;
      if ( v42 )
      {
        memmove(v41, v16[1].Buffer, (unsigned __int64)v42 >> 3);
        ExFreePoolWithTag(v16[1].Buffer, 0);
        v42 = v16[1].SizeOfBitMap;
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v42 >> 3), 0, v40 - (v42 >> 3));
      v43 = 8 * v40;
      if ( 8 * v40 > 0x2000 )
        v43 = 0x2000;
      RtlInitializeBitMap(v16 + 1, BitMapBuffera, v43);
      v20 = v48;
    }
    for ( i = v54; i <= v20; ++i )
    {
      if ( !_bittest64((const signed __int64 *)v16[1].Buffer, i) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || (LOBYTE(v13) = 1,
              !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                  a1,
                                  a2,
                                  (__int64)(((unsigned __int64)i << v51) + ((unsigned __int64)v19 << (v51 + 13))) >> *(_BYTE *)(v8 + 488),
                                  v13,
                                  0LL)) )
        {
          v22 = *(_QWORD *)(v8 + 304);
          v23 = *(_QWORD *)(v8 + 5344);
          if ( v23 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 296) - v23 > v22 )
              goto LABEL_89;
            v22 += v23 - *(_QWORD *)(v8 + 296);
          }
          if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 328) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 328) >> 8),
                                  v22)
            && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
          {
            goto LABEL_89;
          }
          v13 = (unsigned __int64)i >> 5;
          v16[1].Buffer[v13] |= 1 << (i & 0x1F);
          if ( *(_QWORD *)&v16->SizeOfBitMap )
            ++*((_WORD *)&v16[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v16->Buffer);
          *(_QWORD *)(a2 + 544) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 328) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v20 = v48;
      }
    }
    v15 = v53;
    if ( v19 == (_DWORD)v53 )
      break;
    LODWORD(v11) = v19 + 1;
    BitMapBuffer = v11;
    LODWORD(v54) = 0;
  }
  v14 |= 8u;
LABEL_89:
  if ( (v14 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 712));
  if ( (v14 & 2) != 0 )
  {
    v44 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v44 == 1794 )
      v45 = (struct _ERESOURCE *)(*(_QWORD *)(v44 + 104) + 64LL);
    else
      v45 = *(struct _ERESOURCE **)(v44 + 8);
    ExReleaseResourceLite(v45);
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  return (v14 & 8) != 0;
}
