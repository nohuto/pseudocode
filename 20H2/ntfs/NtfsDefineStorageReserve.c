/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C01773AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCheckForAvailableSpace @ 0x1C000931C (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00332A0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C00332F0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsReleaseStorageReserve @ 0x1C0053748 (NtfsReleaseStorageReserve.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C015EBF0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01AF754 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C0252A50 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rbx
  int v5; // ecx
  __int64 v6; // r9
  __int64 v8; // r9
  __int64 i; // rcx
  _DWORD *v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int v14; // r8d
  char *v15; // rdi
  unsigned int v16; // edx
  __int64 v17; // r14
  int v18; // r9d
  unsigned int v19; // esi
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  char v25; // r9
  int v26; // r12d
  unsigned int v27; // r8d
  __int64 v28; // r10
  unsigned int v29; // edi
  char *PoolWithTag; // r13
  __int64 v31; // rcx
  char *v32; // rdx
  char *v33; // r10
  int v34; // r8d
  _DWORD *v35; // rax
  char *v36; // r11
  unsigned int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // rdx
  PSLIST_ENTRY v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r9
  char v46; // [rsp+40h] [rbp-A8h]
  char v47; // [rsp+41h] [rbp-A7h]
  char v48; // [rsp+44h] [rbp-A4h]
  int v49; // [rsp+48h] [rbp-A0h]
  __int64 v50; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-90h]
  int v52; // [rsp+5Ch] [rbp-8Ch]
  PVOID P; // [rsp+60h] [rbp-88h]
  int v54; // [rsp+68h] [rbp-80h]
  unsigned int v55; // [rsp+6Ch] [rbp-7Ch]
  __int64 v56; // [rsp+70h] [rbp-78h] BYREF
  __int64 v57; // [rsp+78h] [rbp-70h] BYREF
  int v58; // [rsp+80h] [rbp-68h]
  unsigned int v59; // [rsp+84h] [rbp-64h]
  char *v60; // [rsp+88h] [rbp-60h]
  char *v61; // [rsp+90h] [rbp-58h]
  __int64 v62; // [rsp+98h] [rbp-50h]
  __int64 v63[9]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v65; // [rsp+100h] [rbp+18h]

  v2 = a2;
  v50 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v48 = 0;
  v46 = 0;
  v47 = 0;
  v49 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  P = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v50, v63, (__int64)&v56, (__int64)&v57, 1);
  if ( (unsigned int)(v5 - 2) > 2 && v5 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4522618LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4522619LL);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode(v2) && (!v57 || (*(_WORD *)(v57 + 104) & 0x200) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4522631LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4522632LL);
    return 3221225506LL;
  }
  i = *(unsigned int *)(v4 + 16);
  v10 = *(_DWORD **)(v2 + 24);
  if ( (unsigned int)(i - 1) <= 2 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4522652LL;
LABEL_122:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      goto LABEL_123;
    }
    goto LABEL_123;
  }
  if ( !*v10 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4522662LL;
      goto LABEL_122;
    }
LABEL_123:
    v49 = v11;
    goto LABEL_124;
  }
  if ( *v10 != 1 )
  {
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4522668LL;
      goto LABEL_122;
    }
    goto LABEL_123;
  }
  if ( (unsigned int)i < 0x10 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4522678LL;
      goto LABEL_122;
    }
    goto LABEL_123;
  }
  v13 = (unsigned int)v10[2];
  if ( v13 != ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v13 < 0x10
    || (unsigned int)v13 > (unsigned int)i
    || (v14 = v10[3], i = (unsigned int)(i - v13) >> 4, (unsigned int)i < v14)
    || v14 > 0xF )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4522688LL;
      goto LABEL_122;
    }
    goto LABEL_123;
  }
  if ( !v14 )
    goto LABEL_124;
  v15 = (char *)v10 + v13;
  v16 = 0;
  v51 = 0;
  v17 = v50;
LABEL_35:
  if ( v16 < v14 )
  {
    i = 2LL * v16;
    v18 = *(_DWORD *)&v15[16 * v16];
    v52 = v18;
    if ( v18 && v18 <= 15 )
    {
      i = 0xFFFFFFFFLL;
      if ( (__int64)(*(_QWORD *)&v15[16 * v16 + 8] + *(unsigned int *)(v50 + 480)) >> *(_BYTE *)(v50 + 488) <= 0xFFFFFFFFLL )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v54 = i;
          if ( (unsigned int)i >= v16 )
          {
            v51 = ++v16;
            goto LABEL_35;
          }
          if ( v18 == *(_DWORD *)&v15[16 * (unsigned int)i] )
            break;
        }
        v19 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v20 = 4522724LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      }
      else
      {
        v19 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4522716LL;
          goto LABEL_41;
        }
      }
    }
    else
    {
      v19 = -1073740627;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4522710LL;
        goto LABEL_41;
      }
    }
    goto LABEL_42;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v50 + 10456), 1u);
  NtfsAcquireExclusiveStorageReserveTable(v21, v17, 1u);
  v48 = 1;
  NtfsReleaseStorageReserve(v22, v17);
  i = *(unsigned int *)(v17 + 4);
  if ( (*(_DWORD *)(v17 + 4) & 0x8000823) != 1 )
  {
    v19 = -1073741431;
    if ( (i & 0x20) != 0 )
    {
      LOBYTE(i) = -(i & 2);
      v65 = (_BYTE)i != 0 ? -1073741202 : -1073741790;
    }
    else
    {
      v65 = -1073741431;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v65, 4522755LL);
    v23 = *(_DWORD *)(v17 + 4);
    if ( (v23 & 0x20) != 0 )
      v19 = (v23 & 2) != 0 ? -1073741202 : -1073741790;
    goto LABEL_42;
  }
  if ( (i & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4522761LL;
      goto LABEL_41;
    }
    goto LABEL_42;
  }
  v24 = *(_QWORD *)(v17 + 9944);
  v56 = v24;
  v25 = 1;
  if ( !v24 )
  {
    v26 = v10[3];
    goto LABEL_77;
  }
  v26 = *(unsigned __int8 *)(v24 + 7);
  v27 = 0;
  v51 = 0;
  while ( v27 < v10[3] )
  {
    i = 2LL * v27;
    v52 = *(_DWORD *)&v15[16 * v27];
    v28 = *(_QWORD *)(v17 + 8LL * v52 + 9944);
    if ( !v28 )
    {
      ++v26;
LABEL_74:
      v25 = 0;
      goto LABEL_75;
    }
    if ( (v10[1] & 1) == 0 )
    {
      v19 = -1073740625;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4522800LL;
        goto LABEL_41;
      }
LABEL_42:
      v49 = v19;
      v2 = a2;
LABEL_124:
      v17 = v50;
      goto LABEL_125;
    }
    if ( *(_DWORD *)&v15[16 * v27 + 4] != *(_DWORD *)(v28 + 4) )
      goto LABEL_74;
    LOBYTE(i) = *(_BYTE *)(v17 + 488);
    if ( (__int64)(*(_QWORD *)&v15[16 * v27 + 8] + *(unsigned int *)(v17 + 480)) >> i != *(_DWORD *)(v28 + 8) )
      goto LABEL_74;
LABEL_75:
    v51 = ++v27;
  }
  if ( v25 )
  {
    v2 = a2;
    goto LABEL_125;
  }
LABEL_77:
  v58 = 16;
  v29 = (12 * v26 + 23) & 0xFFFFFFF8;
  v59 = v29;
  v55 = v29 + 4 * v26;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v55, 0x7253744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, v29 + 4 * v26);
  *((_WORD *)PoolWithTag + 2) = v29;
  PoolWithTag[6] = 1;
  PoolWithTag[7] = v26;
  *((_DWORD *)PoolWithTag + 2) = 786448;
  *((_WORD *)PoolWithTag + 6) = 4;
  if ( v56 )
    v31 = *(unsigned __int16 *)(v56 + 14);
  else
    v31 = 0LL;
  *((_WORD *)PoolWithTag + 7) = v31;
  v32 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
  v60 = v32;
  v33 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
  v61 = v33;
  v34 = 1;
  v52 = 1;
  while ( 2 )
  {
    if ( v34 <= 15 )
    {
      v35 = v10;
      v36 = (char *)v10 + (unsigned int)v10[2];
      v31 = 0LL;
      v51 = 0;
      while ( 1 )
      {
        v37 = v35[3];
        if ( (unsigned int)v31 >= v37 || *(_DWORD *)&v36[16 * (unsigned int)v31] == v34 )
          break;
        v31 = (unsigned int)(v31 + 1);
        v51 = v31;
        v35 = v10;
      }
      if ( (unsigned int)v31 >= v37 )
      {
        if ( *(_QWORD *)(v17 + 8LL * v34 + 9944) )
        {
          if ( (unsigned int)v31 < v37 )
            goto LABEL_89;
          v39 = *(_QWORD *)(v17 + 8LL * v34 + 9944);
          *(_QWORD *)v32 = *(_QWORD *)v39;
          LODWORD(v39) = *(_DWORD *)(v39 + 8);
LABEL_91:
          *((_DWORD *)v32 + 2) = v39;
          if ( *(_QWORD *)(v17 + 8LL * v34 + 9944) )
          {
            v31 = **(unsigned int **)(v17 + 8LL * v34 + 10072);
            *(_DWORD *)v33 = v31;
          }
          v32 += *((unsigned __int16 *)PoolWithTag + 5);
          v60 = v32;
          v33 += *((unsigned __int16 *)PoolWithTag + 6);
          v61 = v33;
        }
        v52 = ++v34;
        continue;
      }
LABEL_89:
      *v32 = v36[16 * (unsigned int)v31];
      v32[1] = 0;
      *((_WORD *)v32 + 1) = 0;
      *((_DWORD *)v32 + 1) = *(_DWORD *)&v36[16 * (unsigned int)v31 + 4];
      v38 = *(_QWORD *)&v36[16 * (unsigned int)v31 + 8] + *(unsigned int *)(v17 + 480);
      LOBYTE(v31) = *(_BYTE *)(v17 + 488);
      v39 = v38 >> v31;
      goto LABEL_91;
    }
    break;
  }
  while ( 1 )
  {
    NtfsAcquireExclusiveStorageReserveAllocation(v31, v17);
    v47 = 1;
    v40 = NtfsCalculateVcbStorageReserveTotalReserved(v17) - *(_QWORD *)(v17 + 10328);
    v62 = v40;
    if ( v40 <= 0 )
      break;
    if ( v46 )
      goto LABEL_101;
    v46 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0LL, 2);
    if ( v46 )
      goto LABEL_101;
    NtfsReleaseStorageReserveAllocation(v41, v17);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0LL, 0);
    v46 = 1;
  }
  if ( v46 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0);
    v46 = 0;
  }
LABEL_101:
  if ( v40 <= 0 )
  {
LABEL_114:
    v43 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v17, 1);
    if ( (HIDWORD(v43->Next) & 1) == 0 )
    {
      *((_QWORD *)&v43[2].Next + 1) = *(_QWORD *)(v17 + 9944);
      *(_QWORD *)(v17 + 9944) = 0LL;
      v44 = *(unsigned int *)(v17 + 9940);
      LODWORD(v43[2].Next) = v44;
      HIDWORD(v43->Next) |= 1u;
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        NtfsAcquireExclusiveStorageReserveTable(v44, v17, 1u);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(v17 + 9940) = v55;
    *(_QWORD *)(v17 + 9944) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields(v17);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
    *(_QWORD *)(v17 + 328) += v40;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
  }
  else
  {
    v42 = (unsigned int)NtfsCheckForAvailableSpace(a1, v17, 0LL, v40, 0);
    if ( NtfsStatusDebugFlags
      && (_DWORD)v42
      && (_DWORD)v42 != 294
      && (unsigned int)(v42 - 298) > 1
      && (unsigned int)v42 < 0xFFFFFFED
      && (_DWORD)v42 != -1073741802
      && (unsigned int)(v42 + 2147483643) > 1
      && (_DWORD)v42 != 259
      && (_DWORD)v42 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v42, 4522946LL);
    }
    v40 = v62;
    v17 = v50;
    v49 = NtfsCheckForAvailableSpace(a1, v50, 0LL, v62, 0);
    if ( v49 >= 0 )
    {
      PoolWithTag = (char *)P;
      goto LABEL_114;
    }
  }
  v2 = a2;
LABEL_125:
  if ( v47 )
    NtfsReleaseStorageReserveAllocation(i, v17);
  if ( v46 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v17 + 72) + 168LL), 0);
  if ( v48 )
    NtfsReleaseStorageReserveTable(i, v17);
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl();
  if ( NtfsStatusDebugFlags
    && v49
    && v49 != 294
    && (unsigned int)(v49 - 298) > 1
    && (unsigned int)v49 < 0xFFFFFFED
    && v49 != -1073741802
    && (unsigned int)(v49 + 2147483643) > 1
    && v49 != 259
    && v49 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 4523001LL);
  }
  LOBYTE(v45) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v49, v45, v49 >= 0);
  return (unsigned int)v49;
}
