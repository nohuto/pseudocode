/*
 * XREFs of NtfsReserveClusters @ 0x1C000AC9C
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0002B48 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000664C (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonRead @ 0x1C000E060 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00125E0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C01F4B1C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000A624 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     GetPackedBitValue @ 0x1C0042010 (GetPackedBitValue.c)
 *     SetPackedBitValue @ 0x1C0042560 (SetPackedBitValue.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0113258 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  char v14; // bl
  char v15; // bl
  char v16; // bl
  unsigned int v17; // r9d
  int v18; // edx
  char *PoolWithTag; // r15
  unsigned int v20; // ecx
  unsigned int *v21; // rax
  _DWORD *v22; // rax
  unsigned int v23; // esi
  __int64 v24; // r8
  unsigned __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rcx
  unsigned int v28; // r10d
  unsigned int v29; // esi
  unsigned int v30; // esi
  PVOID v31; // r14
  __int64 v32; // rcx
  unsigned int v33; // esi
  __int64 v34; // rax
  ULONG v35; // r8d
  char *v36; // r8
  char *v37; // rax
  char *v38; // rcx
  unsigned int v39; // edx
  char *v40; // rax
  char *v41; // rdx
  char **v42; // rax
  __int64 v43; // rcx
  __int64 *v44; // rax
  __int64 **v45; // rcx
  unsigned int v46; // esi
  PVOID v47; // rdi
  unsigned int v48; // esi
  ULONG *v49; // rax
  unsigned int v50; // edi
  ULONG v51; // r8d
  unsigned int v52; // edi
  _QWORD *v53; // rax
  __int64 v54; // rcx
  struct _ERESOURCE *v55; // rcx
  __int64 v57; // [rsp+38h] [rbp-A0h]
  __int64 v58; // [rsp+40h] [rbp-98h]
  unsigned int v59; // [rsp+48h] [rbp-90h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  PVOID Pb; // [rsp+58h] [rbp-80h]
  ULONG *Pa; // [rsp+58h] [rbp-80h]
  char v63; // [rsp+60h] [rbp-78h]
  signed __int64 v64; // [rsp+68h] [rbp-70h] BYREF
  __int64 v65; // [rsp+70h] [rbp-68h]
  __int64 v66; // [rsp+78h] [rbp-60h]
  unsigned int v67; // [rsp+80h] [rbp-58h]
  __int64 v68; // [rsp+88h] [rbp-50h]
  __int64 v69; // [rsp+90h] [rbp-48h]
  char *v70; // [rsp+98h] [rbp-40h]

  v8 = *(_QWORD *)(a2 + 176);
  v69 = v8;
  v66 = v8;
  v64 = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v9 = *(_DWORD *)(v8 + 488) + (unsigned int)*(unsigned __int8 *)(a2 + 446);
  v63 = v9;
  v57 = (a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v58 = a3 >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446) + 13);
  v10 = a4;
  v68 = ((a4 + a3 - 1) >> (*(_BYTE *)(v8 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v11 = (a4 + a3 - 1) >> ((unsigned __int8)v9 + 13);
  v65 = v11;
  v12 = *(unsigned __int16 *)(a2 + 444);
  LOWORD(v12) = (unsigned __int8)*(_WORD *)(a2 + 444);
  if ( !(unsigned __int8)*(_WORD *)(a2 + 444) || (v13 = 16, (*(_DWORD *)(v8 + 24) & 0x8000000) == 0) )
    v13 = 0;
  if ( !a5 && !(unsigned __int8)*(_WORD *)(a2 + 444) || (v14 = 0, (v13 & 0xF0) != 0) )
    v14 = 32;
  v15 = v13 | v14;
  if ( (v15 & 0x20) != 0 )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1, v11, v9);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v15 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v10) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1, v11, v9);
  LOBYTE(v9) = 1;
  NtfsAcquireResourceExclusive(v12, *(_QWORD *)(v8 + 72), v9);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  v16 = v15 | 6;
  v17 = v58;
  v18 = v65;
  while ( 1 )
  {
    PoolWithTag = 0LL;
    v20 = v68;
    if ( v17 != v18 )
      v20 = 0x1FFF;
    v59 = v20;
    v21 = *(unsigned int **)(a2 + 584);
    P = v21;
    if ( !v21 )
    {
      if ( v18 || v20 >= 0x1F00 || (v16 & 0x10) != 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)PoolWithTag = 0LL;
        *((_OWORD *)PoolWithTag + 1) = 0LL;
        *((_OWORD *)PoolWithTag + 2) = 0LL;
        *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
        *(_QWORD *)PoolWithTag = PoolWithTag;
        v17 = v58;
        *((_DWORD *)PoolWithTag + 10) = v58;
      }
      else
      {
        v29 = ((((v20 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v29, 0x6146744Eu);
        memset(PoolWithTag, 0, v29);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v29 - 256);
        v17 = v58;
      }
      *(_QWORD *)(a2 + 584) = PoolWithTag;
      goto LABEL_22;
    }
    if ( !*(_QWORD *)v21 )
    {
      if ( v17 || v20 >= 0x1F00 || (v16 & 0x10) != 0 )
      {
        v31 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
        *(_OWORD *)v31 = 0LL;
        *((_OWORD *)v31 + 1) = 0LL;
        *((_OWORD *)v31 + 2) = 0LL;
        *((_QWORD *)v31 + 1) = v31;
        *(_QWORD *)v31 = v31;
        *((_WORD *)v31 + 22) = *(_WORD *)(*(_QWORD *)(a2 + 584) + 8LL);
        v32 = *(_QWORD *)(a2 + 584);
        v33 = *(_DWORD *)(v32 + 16) >> 3;
        memmove((void *)v32, *(const void **)(v32 + 24), v33);
        v34 = *(_QWORD *)(a2 + 584);
        *(_OWORD *)(v33 + v34) = 0LL;
        *(_OWORD *)(v33 + v34 + 16) = 0LL;
        v35 = 8 * v33 + 256;
        if ( v35 > 0x2000 )
          v35 = 0x2000;
        RtlInitializeBitMap((PRTL_BITMAP)v31 + 1, *(PULONG *)(a2 + 584), v35);
        *(_QWORD *)(a2 + 584) = v31;
        v8 = v69;
      }
      else
      {
        if ( v20 < v21[4] )
        {
          PoolWithTag = *(char **)(a2 + 584);
          goto LABEL_22;
        }
        v30 = ((((v20 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30, 0x6146744Eu);
        memset(PoolWithTag, 0, v30);
        RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, (PULONG)PoolWithTag + 8, 8 * v30 - 256);
        *((_WORD *)PoolWithTag + 4) = *((_WORD *)P + 4);
        memmove(*((void **)PoolWithTag + 3), *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
        *(_QWORD *)(a2 + 584) = PoolWithTag;
        ExFreePoolWithTag(P, 0);
      }
      v17 = v58;
    }
LABEL_22:
    if ( !PoolWithTag )
    {
      v36 = *(char **)(a2 + 584);
      v37 = v36;
      v38 = 0LL;
      v70 = 0LL;
      while ( 1 )
      {
        v39 = *((_DWORD *)v37 + 10);
        if ( v39 == v17 )
          break;
        if ( !*((_WORD *)v37 + 22) )
          v38 = v37;
        v70 = v38;
        if ( v39 <= v17 || !v38 )
        {
          v37 = *(char **)v37;
          if ( v37 != v36 )
            continue;
        }
        goto LABEL_68;
      }
      PoolWithTag = v37;
LABEL_68:
      if ( !PoolWithTag )
      {
        if ( v38 )
        {
          PoolWithTag = v38;
          if ( v36 == v38 )
          {
            v40 = *(char **)v38;
            if ( *(char **)v38 == v38 )
              v40 = 0LL;
            *(_QWORD *)(a2 + 584) = v40;
          }
          v41 = *(char **)v38;
          v42 = (char **)*((_QWORD *)v38 + 1);
          if ( *(char **)(*(_QWORD *)v38 + 8LL) != v38 || *v42 != v38 )
LABEL_92:
            __fastfail(3u);
          *v42 = v41;
          *((_QWORD *)v41 + 1) = v42;
        }
        else
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6146744Eu);
          *(_OWORD *)PoolWithTag = 0LL;
          *((_OWORD *)PoolWithTag + 1) = 0LL;
          *((_OWORD *)PoolWithTag + 2) = 0LL;
          v17 = v58;
        }
        *((_DWORD *)PoolWithTag + 10) = v17;
        v43 = *(_QWORD *)(a2 + 584);
        if ( v43 )
        {
          v44 = *(__int64 **)(a2 + 584);
          if ( v17 > *(_DWORD *)(v43 + 40) )
          {
            do
              v44 = (__int64 *)*v44;
            while ( v44 != (__int64 *)v43 && v17 > *((_DWORD *)v44 + 10) );
          }
          else
          {
            *(_QWORD *)(a2 + 584) = PoolWithTag;
          }
          v45 = (__int64 **)v44[1];
          if ( *v45 != v44 )
            goto LABEL_92;
          *(_QWORD *)PoolWithTag = v44;
          *((_QWORD *)PoolWithTag + 1) = v45;
          *v45 = (__int64 *)PoolWithTag;
          v44[1] = (__int64)PoolWithTag;
        }
        else
        {
          *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
          *(_QWORD *)PoolWithTag = PoolWithTag;
          *(_QWORD *)(a2 + 584) = PoolWithTag;
        }
      }
    }
    v22 = PoolWithTag + 16;
    v23 = v59;
    if ( *((_DWORD *)PoolWithTag + 4) <= v59 )
    {
      v46 = (v59 + 8) >> 3;
      if ( *((_QWORD *)PoolWithTag + 4) )
      {
        v47 = ExAllocatePoolWithTag(
                (POOL_TYPE)(PoolType | 0x10),
                *(unsigned __int8 *)(a2 + 446) * (((v46 + 31) & 0xFFFFFFF0) - 16) + 8,
                0x6146744Eu);
        memmove(
          v47,
          *((const void **)PoolWithTag + 4),
          ((*((_DWORD *)PoolWithTag + 4) * (unsigned int)*(unsigned __int8 *)(a2 + 446) + 7) >> 3) + 8);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 4), 0);
        *((_QWORD *)PoolWithTag + 4) = v47;
      }
      v48 = ((v46 + 31) & 0xFFFFFFF0) - 16;
      v49 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 0x6146744Eu);
      Pa = v49;
      v50 = *((_DWORD *)PoolWithTag + 4) >> 3;
      if ( v50 )
      {
        memmove(v49, *((const void **)PoolWithTag + 3), v50);
        ExFreePoolWithTag(*((PVOID *)PoolWithTag + 3), 0);
      }
      memset((char *)Pa + v50, 0, v48 - v50);
      v51 = 8 * v48;
      if ( 8 * v48 > 0x2000 )
        v51 = 0x2000;
      RtlInitializeBitMap((PRTL_BITMAP)PoolWithTag + 1, Pa, v51);
      v22 = PoolWithTag + 16;
      v23 = v59;
    }
    if ( (v16 & 0x10) != 0 && !*((_QWORD *)PoolWithTag + 4) )
    {
      v52 = *(unsigned __int8 *)(a2 + 446) * (((((unsigned int)(*v22 + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v53 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52 + 8, 0x6146744Eu);
      *((_QWORD *)PoolWithTag + 4) = v53;
      *v53 = (unsigned __int64)*((unsigned __int16 *)PoolWithTag + 22) << *(_BYTE *)(a2 + 446);
      memset((void *)(*((_QWORD *)PoolWithTag + 4) + 8LL), 0, v52);
    }
    v24 = v57;
    while ( (unsigned int)v24 <= v23 )
    {
      v25 = (unsigned int)v24;
      v16 ^= (v16 ^ (_bittest64(*((const signed __int64 **)PoolWithTag + 3), (unsigned int)v24) << 6)) & 0x40;
      if ( (v16 & 0x50) != 0x40 )
      {
        if ( (v16 & 0x20) != 0 )
        {
          v16 = v16 & 0x7F | (NtfsIsCompressionUnitFullyAllocated(
                                a1,
                                a2,
                                (__int64)(((unsigned __int64)(unsigned int)v24 << v63)
                                        + ((unsigned __int64)(unsigned int)v58 << (v63 + 13))) >> *(_BYTE *)(v8 + 488),
                                1,
                                &v64) << 7);
          v24 = v57;
        }
        if ( a5 || *(_BYTE *)(a2 + 444) || v16 >= 0 )
        {
          v26 = 1LL << *(_BYTE *)(a2 + 446);
          if ( (v16 & 0x10) != 0 )
          {
            v26 -= v64;
            if ( (v16 & 0x40) != 0 )
            {
              Pb = (PVOID)(1LL << *(_BYTE *)(a2 + 446));
              v26 += (unsigned int)GetPackedBitValue(
                                     *((_QWORD *)PoolWithTag + 4) + 8LL,
                                     *(unsigned __int8 *)(a2 + 446),
                                     v24)
                   - (_QWORD)Pb;
            }
          }
          if ( v26 )
          {
            if ( v26 > 0 )
            {
              v27 = *(_QWORD *)(v8 + 5416);
              if ( v27 != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v8 + 296) - v27 > *(_QWORD *)(v8 + 304) )
                goto LABEL_118;
              if ( (unsigned __int8)NtfsIsNoSpaceForReserve(a1) && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                goto LABEL_118;
            }
            if ( (v16 & 0x10) != 0 && v16 < 0 )
            {
              v28 = v57;
              if ( (v16 & 0x40) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v25 >> 5)) &= ~(1 << (v57 & 0x1F));
                if ( *(_QWORD *)PoolWithTag )
                  --*((_WORD *)PoolWithTag + 22);
                else
                  --*((_WORD *)PoolWithTag + 4);
              }
            }
            else
            {
              v28 = v57;
              if ( (v16 & 0x40) == 0 )
              {
                *(_DWORD *)(*((_QWORD *)PoolWithTag + 3) + 4 * (v25 >> 5)) |= 1 << (v57 & 0x1F);
                if ( *(_QWORD *)PoolWithTag )
                  ++*((_WORD *)PoolWithTag + 22);
                else
                  ++*((_WORD *)PoolWithTag + 4);
              }
            }
            if ( (v16 & 0x10) != 0 )
            {
              **((_QWORD **)PoolWithTag + 4) += v26;
              if ( v16 >= 0 )
                SetPackedBitValue(
                  *((_QWORD *)PoolWithTag + 4) + 8LL,
                  *(unsigned __int8 *)(a2 + 446),
                  v28,
                  (unsigned int)v64);
            }
            *(_QWORD *)(a2 + 544) += v26 << *(_BYTE *)(v8 + 488);
            if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
              *(_QWORD *)(v8 + 328) += v26;
          }
          LODWORD(v24) = v57;
        }
      }
      v24 = (unsigned int)(v24 + 1);
      v57 = v24;
      v23 = v59;
    }
    v18 = v65;
    if ( (_DWORD)v58 == (_DWORD)v65 )
      break;
    v17 = v58 + 1;
    LODWORD(v58) = v17;
    v67 = v17;
    v57 = 0LL;
  }
  v16 |= 8u;
LABEL_118:
  if ( (v16 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  if ( (v16 & 2) != 0 )
  {
    v54 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v54 == 1794 )
      v55 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 104) + 64LL);
    else
      v55 = *(struct _ERESOURCE **)(v54 + 8);
    ExReleaseResourceLite(v55);
  }
  if ( (v16 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return (v16 & 8) != 0;
}
