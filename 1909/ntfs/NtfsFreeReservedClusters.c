/*
 * XREFs of NtfsFreeReservedClusters @ 0x1C001373C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C00160B4 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 */

void __fastcall NtfsFreeReservedClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // r13
  struct _FAST_MUTEX *v9; // r12
  __int64 *v10; // rdi
  __int64 v11; // r15
  int v12; // r8d
  char v13; // r10
  __int64 v14; // rbp
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 *v17; // rax
  _WORD *v18; // r14
  __int64 v19; // r12
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // r9d
  struct _FAST_MUTEX *v24; // rcx
  struct _ERESOURCE *v25; // rcx
  char IsCompressionUnitFullyAllocated; // al
  unsigned int v27; // ecx
  unsigned int v28; // eax
  char v29; // [rsp+30h] [rbp-58h]
  char v30; // [rsp+34h] [rbp-54h]
  int v31; // [rsp+38h] [rbp-50h]
  int v32; // [rsp+40h] [rbp-48h]
  PKGUARDED_MUTEX Mutex; // [rsp+48h] [rbp-40h]
  int v34; // [rsp+90h] [rbp+8h]
  __int64 v35; // [rsp+98h] [rbp+10h]
  unsigned int v36; // [rsp+98h] [rbp+10h]

  v34 = a1;
  v5 = *(_QWORD *)(a2 + 176);
  v6 = a3;
  v7 = a4;
  v35 = v5;
  if ( *(_WORD *)a2 != 1797 || !*(_QWORD *)(a2 + 576) || !*(_QWORD *)(a2 + 544) )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireResourceShared(a1, a2, a3);
  v9 = (struct _FAST_MUTEX *)(v5 + 712);
  Mutex = (PKGUARDED_MUTEX)(v5 + 712);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 712));
  if ( *(_WORD *)a2 != 1797 )
    goto LABEL_39;
  v10 = *(__int64 **)(a2 + 576);
  if ( !v10 || !*(_QWORD *)(a2 + 544) )
    goto LABEL_39;
  LODWORD(v11) = -1;
  v12 = *(_DWORD *)(v5 + 488) + *(unsigned __int8 *)(a2 + 446);
  v29 = v12;
  v31 = -1;
  v13 = v12 + 13;
  v14 = (v6 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v30 = v12 + 13;
  v15 = v6 >> (*(_BYTE *)(v5 + 488) + *(_BYTE *)(a2 + 446) + 13);
  LODWORD(v16) = -1;
  v32 = -1;
  if ( (_DWORD)v7 )
  {
    v16 = ((v7 + v6 - 1) >> v12) & 0x1FFF;
    v11 = (v7 + v6 - 1) >> v13;
    v31 = v11;
    v32 = v16;
  }
  v17 = *(__int64 **)(a2 + 576);
  if ( *v10 )
  {
    while ( 1 )
    {
      v27 = *((_DWORD *)v17 + 8);
      if ( v27 >= (unsigned int)v15 )
        break;
      v17 = (__int64 *)*v17;
      if ( v17 == v10 )
        goto LABEL_39;
    }
    if ( v27 > (unsigned int)v11 )
      goto LABEL_39;
    v18 = (_WORD *)v17 + 18;
    v10 = v17;
    if ( v27 != (_DWORD)v15 )
    {
      LODWORD(v14) = 0;
      LODWORD(v15) = *((_DWORD *)v17 + 8);
    }
  }
  else
  {
    v18 = v10 + 1;
    if ( (_DWORD)v15 )
    {
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v10 )
  {
    v19 = v35;
    while ( 1 )
    {
      v20 = *((_DWORD *)v10 + 4);
      v21 = v16;
      if ( (_DWORD)v15 != (_DWORD)v11 )
        v21 = 0x1FFF;
      v22 = v20 - 1;
      if ( v21 < v20 )
        v22 = v21;
      v36 = v22;
      if ( *v18 && (unsigned int)v14 <= v22 )
      {
        do
        {
          if ( _bittest64((const signed __int64 *)v10[3], (unsigned int)v14) )
          {
            if ( a5
              || *(_BYTE *)(a2 + 444)
              || (LOBYTE(v22) = 1,
                  IsCompressionUnitFullyAllocated = NtfsIsCompressionUnitFullyAllocated(
                                                      v34,
                                                      a2,
                                                      (__int64)(((unsigned __int64)(unsigned int)v14 << v29)
                                                              + ((unsigned __int64)(unsigned int)v15 << v13)) >> *(_BYTE *)(v19 + 488),
                                                      v22,
                                                      0LL),
                  v22 = v36,
                  IsCompressionUnitFullyAllocated) )
            {
              *(_DWORD *)(v10[3] + 4 * ((unsigned __int64)(unsigned int)v14 >> 5)) &= ~(1 << (v14 & 0x1F));
              *(_QWORD *)(a2 + 544) -= *(unsigned int *)(a2 + 436);
              if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
                *(_QWORD *)(v19 + 328) += -1LL << *(_BYTE *)(a2 + 446);
              if ( (*v18)-- == 1 )
                break;
            }
          }
          LODWORD(v14) = v14 + 1;
          v13 = v29 + 13;
        }
        while ( (unsigned int)v14 <= v22 );
        LODWORD(v11) = v31;
        LODWORD(v16) = v32;
        v13 = v30;
      }
      v10 = (__int64 *)*v10;
      if ( !v10 )
        break;
      if ( (_DWORD)v15 == (_DWORD)v11 )
        break;
      v28 = *((_DWORD *)v10 + 8);
      if ( v28 > (unsigned int)v11 || v28 <= (unsigned int)v15 )
        break;
      LODWORD(v15) = *((_DWORD *)v10 + 8);
      v18 = (_WORD *)v10 + 18;
      LODWORD(v14) = 0;
    }
    v24 = Mutex;
    goto LABEL_30;
  }
LABEL_39:
  v24 = v9;
LABEL_30:
  KeReleaseGuardedMutex(v24);
  if ( *(_WORD *)a2 == 1794 )
    v25 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v25 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v25);
}
