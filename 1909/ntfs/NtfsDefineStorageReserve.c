/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C01485CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C000DFDC (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F5A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReleaseStorageReserve @ 0x1C004F63C (NtfsReleaseStorageReserve.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C00B13DC (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C01493C0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01494B0 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // ecx
  __int64 i; // rcx
  _DWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // r8d
  char *v14; // rdi
  unsigned int v15; // edx
  int v16; // r9d
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  char v22; // r9
  int v23; // r12d
  unsigned int v24; // r8d
  __int64 v25; // r10
  unsigned int v26; // edi
  char *PoolWithTag; // r13
  __int64 v28; // rcx
  char *v29; // rdx
  char *v30; // r10
  int v31; // r8d
  _DWORD *v32; // rax
  char *v33; // rbx
  unsigned int v34; // edi
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rdx
  PSLIST_ENTRY v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  char v45; // [rsp+40h] [rbp-A8h]
  char v46; // [rsp+41h] [rbp-A7h]
  char v47; // [rsp+44h] [rbp-A4h]
  unsigned int v48; // [rsp+48h] [rbp-A0h]
  __int64 v49; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v50; // [rsp+58h] [rbp-90h]
  int v51; // [rsp+5Ch] [rbp-8Ch]
  PVOID P; // [rsp+60h] [rbp-88h]
  int v53; // [rsp+68h] [rbp-80h]
  unsigned int v54; // [rsp+6Ch] [rbp-7Ch]
  __int64 v55; // [rsp+70h] [rbp-78h] BYREF
  int v56; // [rsp+78h] [rbp-70h]
  unsigned int v57; // [rsp+7Ch] [rbp-6Ch]
  char *v58; // [rsp+80h] [rbp-68h]
  char *v59; // [rsp+88h] [rbp-60h]
  __int64 v60; // [rsp+90h] [rbp-58h]
  __int64 v61; // [rsp+98h] [rbp-50h] BYREF
  __int64 v62[9]; // [rsp+A0h] [rbp-48h] BYREF
  _DWORD *v64; // [rsp+100h] [rbp+18h]
  unsigned int v65; // [rsp+100h] [rbp+18h]

  v2 = a2;
  v47 = 0;
  v45 = 0;
  v46 = 0;
  v4 = 0;
  v48 = 0;
  v5 = *((_QWORD *)a2 + 23);
  P = 0LL;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v49, v62, (__int64)&v61, (__int64)&v55, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4522618LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4522619LL);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v55 || (*(_WORD *)(v55 + 104) & 0x200) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4522631LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4522632LL);
    return 3221225506LL;
  }
  i = *(unsigned int *)(v5 + 16);
  v9 = (_DWORD *)*((_QWORD *)v2 + 3);
  v64 = v9;
  if ( (unsigned int)(i - 1) <= 2 )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_20:
      v48 = v4;
LABEL_21:
      v11 = v49;
      goto LABEL_117;
    }
    v10 = 4522652LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v10);
    goto LABEL_20;
  }
  if ( !*v9 )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522662LL;
    goto LABEL_19;
  }
  if ( *v9 != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522668LL;
    goto LABEL_19;
  }
  if ( (unsigned int)i < 0x10 )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522678LL;
    goto LABEL_19;
  }
  v12 = (unsigned int)v9[2];
  if ( v12 != ((v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v12 < 0x10
    || (unsigned int)v12 > (unsigned int)i
    || (v13 = v9[3], i = (unsigned int)(i - v12) >> 4, (unsigned int)i < v13)
    || v13 > 0xF )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522688LL;
    goto LABEL_19;
  }
  if ( !v13 )
    goto LABEL_21;
  v14 = (char *)v9 + v12;
  v15 = 0;
  v50 = 0;
  v11 = v49;
LABEL_38:
  if ( v15 < v13 )
  {
    i = 2LL * v15;
    v16 = *(_DWORD *)&v14[16 * v15];
    v51 = v16;
    if ( v16 && v16 <= 15 )
    {
      i = 0xFFFFFFFFLL;
      if ( (__int64)(*(_QWORD *)&v14[16 * v15 + 8] + *(unsigned int *)(v49 + 480)) >> *(_BYTE *)(v49 + 488) <= 0xFFFFFFFFLL )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v53 = i;
          if ( (unsigned int)i >= v15 )
          {
            v50 = ++v15;
            goto LABEL_38;
          }
          if ( v16 == *(_DWORD *)&v14[16 * (unsigned int)i] )
            break;
        }
        v4 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_45;
        v17 = 4522724LL;
LABEL_44:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v17);
      }
      else
      {
        v4 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 4522716LL;
          goto LABEL_44;
        }
      }
    }
    else
    {
      v4 = -1073740627;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4522710LL;
        goto LABEL_44;
      }
    }
    goto LABEL_45;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v49 + 10232), 1u);
  NtfsAcquireExclusiveStorageReserveTable(v18, v11, 1u);
  v47 = 1;
  NtfsReleaseStorageReserve(v19, v11);
  i = *(unsigned int *)(v11 + 4);
  if ( (*(_DWORD *)(v11 + 4) & 0x8000823) != 1 )
  {
    v4 = -1073741431;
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
    v20 = *(_DWORD *)(v11 + 4);
    if ( (v20 & 0x20) != 0 )
      v4 = (v20 & 2) != 0 ? -1073741202 : -1073741790;
    goto LABEL_45;
  }
  if ( (i & 0x2000000) != 0 )
  {
    v4 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      v17 = 4522761LL;
      goto LABEL_44;
    }
    goto LABEL_45;
  }
  v21 = *(_QWORD *)(v11 + 9720);
  v55 = v21;
  v22 = 1;
  if ( !v21 )
  {
    v23 = v9[3];
    goto LABEL_80;
  }
  v23 = *(unsigned __int8 *)(v21 + 7);
  v24 = 0;
  v50 = 0;
  while ( v24 < v9[3] )
  {
    i = 2LL * v24;
    v51 = *(_DWORD *)&v14[16 * v24];
    v25 = *(_QWORD *)(v11 + 8LL * v51 + 9720);
    if ( !v25 )
    {
      ++v23;
LABEL_77:
      v22 = 0;
      goto LABEL_78;
    }
    if ( (v9[1] & 1) == 0 )
    {
      v4 = -1073740625;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4522800LL;
        goto LABEL_44;
      }
LABEL_45:
      v48 = v4;
      v11 = v49;
      goto LABEL_116;
    }
    if ( *(_DWORD *)&v14[16 * v24 + 4] != *(_DWORD *)(v25 + 4) )
      goto LABEL_77;
    LOBYTE(i) = *(_BYTE *)(v11 + 488);
    if ( (__int64)(*(_QWORD *)&v14[16 * v24 + 8] + *(unsigned int *)(v11 + 480)) >> i != *(_DWORD *)(v25 + 8) )
      goto LABEL_77;
LABEL_78:
    v50 = ++v24;
  }
  if ( v22 )
    goto LABEL_116;
LABEL_80:
  v56 = 16;
  v26 = (12 * v23 + 23) & 0xFFFFFFF8;
  v57 = v26;
  v54 = v26 + 4 * v23;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v54, 0x7253744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, v26 + 4 * v23);
  *((_WORD *)PoolWithTag + 2) = v26;
  PoolWithTag[6] = 1;
  PoolWithTag[7] = v23;
  *((_DWORD *)PoolWithTag + 2) = 786448;
  *((_WORD *)PoolWithTag + 6) = 4;
  if ( v55 )
    v28 = *(unsigned __int16 *)(v55 + 14);
  else
    v28 = 0LL;
  *((_WORD *)PoolWithTag + 7) = v28;
  v29 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
  v58 = v29;
  v30 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
  v59 = v30;
  v31 = 1;
  while ( 2 )
  {
    v51 = v31;
    if ( v31 <= 15 )
    {
      v32 = v64;
      v33 = (char *)v64 + (unsigned int)v64[2];
      v28 = 0LL;
      v50 = 0;
      while ( 1 )
      {
        v34 = v32[3];
        if ( (unsigned int)v28 >= v34 || *(_DWORD *)&v33[16 * (unsigned int)v28] == v31 )
          break;
        v28 = (unsigned int)(v28 + 1);
        v50 = v28;
        v32 = v64;
      }
      if ( (unsigned int)v28 >= v34 )
      {
        if ( *(_QWORD *)(v11 + 8LL * v31 + 9720) )
        {
          if ( (unsigned int)v28 < v34 )
            goto LABEL_92;
          v36 = *(_QWORD *)(v11 + 8LL * v31 + 9720);
          *(_QWORD *)v29 = *(_QWORD *)v36;
          LODWORD(v36) = *(_DWORD *)(v36 + 8);
LABEL_94:
          *((_DWORD *)v29 + 2) = v36;
          if ( *(_QWORD *)(v11 + 8LL * v31 + 9720) )
          {
            v28 = **(unsigned int **)(v11 + 8LL * v31 + 9848);
            *(_DWORD *)v30 = v28;
          }
          v29 += *((unsigned __int16 *)PoolWithTag + 5);
          v58 = v29;
          v30 += *((unsigned __int16 *)PoolWithTag + 6);
          v59 = v30;
        }
        ++v31;
        continue;
      }
LABEL_92:
      *v29 = v33[16 * (unsigned int)v28];
      v29[1] = 0;
      *((_WORD *)v29 + 1) = 0;
      *((_DWORD *)v29 + 1) = *(_DWORD *)&v33[16 * (unsigned int)v28 + 4];
      v35 = *(_QWORD *)&v33[16 * (unsigned int)v28 + 8] + *(unsigned int *)(v11 + 480);
      LOBYTE(v28) = *(_BYTE *)(v11 + 488);
      v36 = v35 >> v28;
      goto LABEL_94;
    }
    break;
  }
  while ( 1 )
  {
    NtfsAcquireExclusiveStorageReserveAllocation(v28, v11);
    v46 = 1;
    v37 = NtfsCalculateVcbStorageReserveTotalReserved(v11, (__int64)PoolWithTag) - *(_QWORD *)(v11 + 10104);
    v60 = v37;
    if ( v37 <= 0 )
      break;
    if ( v45 )
      goto LABEL_104;
    v45 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0LL, 2);
    if ( v45 )
      goto LABEL_104;
    NtfsReleaseStorageReserveAllocation(v38, v11);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0LL, 0);
    v45 = 1;
  }
  if ( v45 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
    v45 = 0;
  }
LABEL_104:
  if ( v37 <= 0 )
  {
LABEL_110:
    v40 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v11, 1);
    if ( (HIDWORD(v40->Next) & 1) == 0 )
    {
      *((_QWORD *)&v40[2].Next + 1) = *(_QWORD *)(v11 + 9720);
      *(_QWORD *)(v11 + 9720) = 0LL;
      v44 = *(unsigned int *)(v11 + 9716);
      LODWORD(v40[2].Next) = v44;
      HIDWORD(v40->Next) |= 1u;
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        NtfsAcquireExclusiveStorageReserveTable(v44, v11, 1u);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(v11 + 9716) = v54;
    *(_QWORD *)(v11 + 9720) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields(v11, v41, v42, v43);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 712));
    *(_QWORD *)(v11 + 328) += v37;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 712));
  }
  else
  {
    v39 = (unsigned int)NtfsCheckForAvailableSpace(a1, v11, 0LL, v37, 0);
    if ( NtfsStatusDebugFlags && (_DWORD)v39 )
      NtfsStatusTraceAndDebugInternal(0LL, v39, 4522946LL);
    v37 = v60;
    v11 = v49;
    v4 = NtfsCheckForAvailableSpace(a1, v49, 0LL, v60, 0);
    v48 = v4;
    if ( (v4 & 0x80000000) == 0 )
    {
      PoolWithTag = (char *)P;
      goto LABEL_110;
    }
  }
LABEL_116:
  v2 = a2;
LABEL_117:
  if ( v46 )
    NtfsReleaseStorageReserveAllocation(i, v11);
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
  if ( v47 )
    NtfsReleaseStorageReserveTable(i, v11);
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl(v2, v4);
  if ( NtfsStatusDebugFlags && v48 )
    NtfsStatusTraceAndDebugInternal(a1, v48, 4523001LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, v48, v2 != 0LL, (v48 & 0x80000000) == 0);
  return v48;
}
