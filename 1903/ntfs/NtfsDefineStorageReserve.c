/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C0135108
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C00050DC (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReleaseStorageReserve @ 0x1C004FBFC (NtfsReleaseStorageReserve.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C00B0FD4 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C0135A4C (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rbx
  int v5; // ecx
  __int64 i; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // r8d
  char *v14; // rdi
  unsigned int v15; // edx
  int v16; // r9d
  unsigned int v17; // esi
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  char v23; // r9
  int v24; // r12d
  unsigned int v25; // r8d
  __int64 v26; // r10
  unsigned int v27; // edi
  char *PoolWithTag; // r13
  __int64 v29; // rcx
  char *v30; // rdx
  char *v31; // r10
  int v32; // r8d
  _DWORD *v33; // rax
  char *v34; // rbx
  unsigned int v35; // edi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rdx
  PSLIST_ENTRY v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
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
  int v57; // [rsp+78h] [rbp-70h]
  unsigned int v58; // [rsp+7Ch] [rbp-6Ch]
  char *v59; // [rsp+80h] [rbp-68h]
  char *v60; // [rsp+88h] [rbp-60h]
  __int64 v61; // [rsp+90h] [rbp-58h]
  __int64 v62; // [rsp+98h] [rbp-50h] BYREF
  __int64 v63[9]; // [rsp+A0h] [rbp-48h] BYREF
  _DWORD *v65; // [rsp+100h] [rbp+18h]
  unsigned int v66; // [rsp+100h] [rbp+18h]

  v2 = a2;
  v48 = 0;
  v46 = 0;
  v47 = 0;
  v49 = 0;
  v4 = *((_QWORD *)a2 + 23);
  P = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v50, v63, (__int64)&v62, (__int64)&v56, 1);
  if ( (unsigned int)(v5 - 2) > 2 && v5 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4522618LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4522619LL);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v56 || (*(_WORD *)(v56 + 104) & 0x200) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4522631LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4522632LL);
    return 3221225506LL;
  }
  i = *(unsigned int *)(v4 + 16);
  v8 = (_DWORD *)*((_QWORD *)v2 + 3);
  v65 = v8;
  if ( (unsigned int)(i - 1) <= 2 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_20:
      v49 = v9;
LABEL_21:
      v11 = v50;
      goto LABEL_117;
    }
    v10 = 4522652LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    goto LABEL_20;
  }
  if ( !*v8 )
  {
    v9 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522662LL;
    goto LABEL_19;
  }
  if ( *v8 != 1 )
  {
    v9 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522668LL;
    goto LABEL_19;
  }
  if ( (unsigned int)i < 0x10 )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522678LL;
    goto LABEL_19;
  }
  v12 = (unsigned int)v8[2];
  if ( v12 != ((v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v12 < 0x10
    || (unsigned int)v12 > (unsigned int)i
    || (v13 = v8[3], i = (unsigned int)(i - v12) >> 4, (unsigned int)i < v13)
    || v13 > 0xF )
  {
    v9 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v10 = 4522688LL;
    goto LABEL_19;
  }
  if ( !v13 )
    goto LABEL_21;
  v14 = (char *)v8 + v12;
  v15 = 0;
  v51 = 0;
  v11 = v50;
LABEL_38:
  if ( v15 < v13 )
  {
    i = 2LL * v15;
    v16 = *(_DWORD *)&v14[16 * v15];
    v52 = v16;
    if ( v16 && v16 <= 15 )
    {
      i = 0xFFFFFFFFLL;
      if ( (__int64)(*(_QWORD *)&v14[16 * v15 + 8] + *(unsigned int *)(v50 + 480)) >> *(_BYTE *)(v50 + 488) <= 0xFFFFFFFFLL )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v54 = i;
          if ( (unsigned int)i >= v15 )
          {
            v51 = ++v15;
            goto LABEL_38;
          }
          if ( v16 == *(_DWORD *)&v14[16 * (unsigned int)i] )
            break;
        }
        v17 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_45;
        v18 = 4522724LL;
LABEL_44:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
      }
      else
      {
        v17 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4522716LL;
          goto LABEL_44;
        }
      }
    }
    else
    {
      v17 = -1073740627;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4522710LL;
        goto LABEL_44;
      }
    }
    goto LABEL_45;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v50 + 10232), 1u);
  NtfsAcquireExclusiveStorageReserveTable(v19, v11, 1u);
  v48 = 1;
  NtfsReleaseStorageReserve(v20, v11);
  i = *(unsigned int *)(v11 + 4);
  if ( (*(_DWORD *)(v11 + 4) & 0x8000823) != 1 )
  {
    v17 = -1073741431;
    if ( (i & 0x20) != 0 )
    {
      LOBYTE(i) = -(i & 2);
      v66 = (_BYTE)i != 0 ? -1073741202 : -1073741790;
    }
    else
    {
      v66 = -1073741431;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v66, 4522755LL);
    v21 = *(_DWORD *)(v11 + 4);
    if ( (v21 & 0x20) != 0 )
      v17 = (v21 & 2) != 0 ? -1073741202 : -1073741790;
    goto LABEL_45;
  }
  if ( (i & 0x2000000) != 0 )
  {
    v17 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      v18 = 4522761LL;
      goto LABEL_44;
    }
    goto LABEL_45;
  }
  v22 = *(_QWORD *)(v11 + 9720);
  v56 = v22;
  v23 = 1;
  if ( !v22 )
  {
    v24 = v8[3];
    goto LABEL_80;
  }
  v24 = *(unsigned __int8 *)(v22 + 7);
  v25 = 0;
  v51 = 0;
  while ( v25 < v8[3] )
  {
    i = 2LL * v25;
    v52 = *(_DWORD *)&v14[16 * v25];
    v26 = *(_QWORD *)(v11 + 8LL * v52 + 9720);
    if ( !v26 )
    {
      ++v24;
LABEL_77:
      v23 = 0;
      goto LABEL_78;
    }
    if ( (v8[1] & 1) == 0 )
    {
      v17 = -1073740625;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4522800LL;
        goto LABEL_44;
      }
LABEL_45:
      v49 = v17;
      v11 = v50;
      goto LABEL_116;
    }
    if ( *(_DWORD *)&v14[16 * v25 + 4] != *(_DWORD *)(v26 + 4) )
      goto LABEL_77;
    LOBYTE(i) = *(_BYTE *)(v11 + 488);
    if ( (__int64)(*(_QWORD *)&v14[16 * v25 + 8] + *(unsigned int *)(v11 + 480)) >> i != *(_DWORD *)(v26 + 8) )
      goto LABEL_77;
LABEL_78:
    v51 = ++v25;
  }
  if ( v23 )
    goto LABEL_116;
LABEL_80:
  v57 = 16;
  v27 = (12 * v24 + 23) & 0xFFFFFFF8;
  v58 = v27;
  v55 = v27 + 4 * v24;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v55, 0x7253744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, v27 + 4 * v24);
  *((_WORD *)PoolWithTag + 2) = v27;
  PoolWithTag[6] = 1;
  PoolWithTag[7] = v24;
  *((_DWORD *)PoolWithTag + 2) = 786448;
  *((_WORD *)PoolWithTag + 6) = 4;
  if ( v56 )
    v29 = *(unsigned __int16 *)(v56 + 14);
  else
    v29 = 0LL;
  *((_WORD *)PoolWithTag + 7) = v29;
  v30 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
  v59 = v30;
  v31 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
  v60 = v31;
  v32 = 1;
  while ( 2 )
  {
    v52 = v32;
    if ( v32 <= 15 )
    {
      v33 = v65;
      v34 = (char *)v65 + (unsigned int)v65[2];
      v29 = 0LL;
      v51 = 0;
      while ( 1 )
      {
        v35 = v33[3];
        if ( (unsigned int)v29 >= v35 || *(_DWORD *)&v34[16 * (unsigned int)v29] == v32 )
          break;
        v29 = (unsigned int)(v29 + 1);
        v51 = v29;
        v33 = v65;
      }
      if ( (unsigned int)v29 >= v35 )
      {
        if ( *(_QWORD *)(v11 + 8LL * v32 + 9720) )
        {
          if ( (unsigned int)v29 < v35 )
            goto LABEL_92;
          v37 = *(_QWORD *)(v11 + 8LL * v32 + 9720);
          *(_QWORD *)v30 = *(_QWORD *)v37;
          LODWORD(v37) = *(_DWORD *)(v37 + 8);
LABEL_94:
          *((_DWORD *)v30 + 2) = v37;
          if ( *(_QWORD *)(v11 + 8LL * v32 + 9720) )
          {
            v29 = **(unsigned int **)(v11 + 8LL * v32 + 9848);
            *(_DWORD *)v31 = v29;
          }
          v30 += *((unsigned __int16 *)PoolWithTag + 5);
          v59 = v30;
          v31 += *((unsigned __int16 *)PoolWithTag + 6);
          v60 = v31;
        }
        ++v32;
        continue;
      }
LABEL_92:
      *v30 = v34[16 * (unsigned int)v29];
      v30[1] = 0;
      *((_WORD *)v30 + 1) = 0;
      *((_DWORD *)v30 + 1) = *(_DWORD *)&v34[16 * (unsigned int)v29 + 4];
      v36 = *(_QWORD *)&v34[16 * (unsigned int)v29 + 8] + *(unsigned int *)(v11 + 480);
      LOBYTE(v29) = *(_BYTE *)(v11 + 488);
      v37 = v36 >> v29;
      goto LABEL_94;
    }
    break;
  }
  while ( 1 )
  {
    NtfsAcquireExclusiveStorageReserveAllocation(v29, v11);
    v47 = 1;
    v38 = NtfsCalculateVcbStorageReserveTotalReserved(v11, (__int64)PoolWithTag) - *(_QWORD *)(v11 + 10104);
    v61 = v38;
    if ( v38 <= 0 )
      break;
    if ( v46 )
      goto LABEL_104;
    v46 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0LL, 2);
    if ( v46 )
      goto LABEL_104;
    NtfsReleaseStorageReserveAllocation(v39, v11);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0LL, 0);
    v46 = 1;
  }
  if ( v46 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
    v46 = 0;
  }
LABEL_104:
  if ( v38 <= 0 )
  {
LABEL_110:
    v41 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v11, 1);
    if ( (HIDWORD(v41->Next) & 1) == 0 )
    {
      *((_QWORD *)&v41[2].Next + 1) = *(_QWORD *)(v11 + 9720);
      *(_QWORD *)(v11 + 9720) = 0LL;
      v45 = *(unsigned int *)(v11 + 9716);
      LODWORD(v41[2].Next) = v45;
      HIDWORD(v41->Next) |= 1u;
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        NtfsAcquireExclusiveStorageReserveTable(v45, v11, 1u);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(v11 + 9716) = v55;
    *(_QWORD *)(v11 + 9720) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields(v11, v42, v43, v44);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 712));
    *(_QWORD *)(v11 + 328) += v38;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 712));
  }
  else
  {
    v40 = (unsigned int)NtfsCheckForAvailableSpace(a1, v11, 0LL, v38, 0);
    if ( NtfsStatusDebugFlags && (_DWORD)v40 )
      NtfsStatusTraceAndDebugInternal(0LL, v40, 4522946LL);
    v38 = v61;
    v11 = v50;
    v49 = NtfsCheckForAvailableSpace(a1, v50, 0LL, v61, 0);
    if ( v49 >= 0 )
    {
      PoolWithTag = (char *)P;
      goto LABEL_110;
    }
  }
LABEL_116:
  v2 = a2;
LABEL_117:
  if ( v47 )
    NtfsReleaseStorageReserveAllocation(i, v11);
  if ( v46 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL), 0);
  if ( v48 )
    NtfsReleaseStorageReserveTable(i, v11);
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl();
  if ( NtfsStatusDebugFlags && v49 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v49, 4523001LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, v49, v2 != 0LL, v49 >= 0);
  return (unsigned int)v49;
}
