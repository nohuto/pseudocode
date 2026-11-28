/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C021C9A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001C0E4 (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReleaseStorageReserve @ 0x1C004F698 (NtfsReleaseStorageReserve.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C021C908 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 v8; // r9
  unsigned int v9; // ecx
  _DWORD *v10; // r13
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned int v15; // r8d
  char *v16; // rbx
  unsigned int v17; // edx
  unsigned int i; // ecx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ebx
  int v22; // eax
  __int64 v23; // rax
  char v24; // r9
  int v25; // r12d
  unsigned int j; // r8d
  __int64 v27; // r10
  unsigned int v28; // edi
  char *PoolWithTag; // r15
  __int16 v30; // cx
  char *v31; // rdx
  char *v32; // r10
  int v33; // r9d
  char *v34; // r11
  unsigned int k; // ecx
  unsigned int v36; // edi
  __int64 v37; // rax
  __int64 v38; // rdi
  unsigned int v39; // eax
  PSLIST_ENTRY v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  char v44; // [rsp+42h] [rbp-96h]
  int v45; // [rsp+44h] [rbp-94h]
  __int64 v46; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-88h]
  int v48; // [rsp+54h] [rbp-84h]
  PVOID P; // [rsp+58h] [rbp-80h]
  unsigned int v50; // [rsp+60h] [rbp-78h]
  unsigned int v51; // [rsp+64h] [rbp-74h]
  int v52; // [rsp+68h] [rbp-70h]
  unsigned int v53; // [rsp+6Ch] [rbp-6Ch]
  __int64 v54; // [rsp+70h] [rbp-68h] BYREF
  char *v55; // [rsp+78h] [rbp-60h]
  char *v56; // [rsp+80h] [rbp-58h]
  __int64 v57; // [rsp+88h] [rbp-50h]
  __int64 v58; // [rsp+90h] [rbp-48h] BYREF
  __int64 v59[8]; // [rsp+98h] [rbp-40h] BYREF
  unsigned int v61; // [rsp+F0h] [rbp+18h]
  __int64 v62; // [rsp+F0h] [rbp+18h]

  v2 = a2;
  v44 = 0;
  v45 = 0;
  v4 = *((_QWORD *)a2 + 23);
  P = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v46, v59, (__int64)&v58, (__int64)&v54, 1);
  if ( (unsigned int)(v5 - 2) > 2 && v5 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4522609LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4522610LL);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4522622LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4522623LL);
    return 3221225506LL;
  }
  v9 = *(_DWORD *)(v4 + 16);
  v10 = (_DWORD *)*((_QWORD *)v2 + 3);
  if ( v9 - 1 <= 2 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_20:
      v45 = -1073741789;
LABEL_21:
      v12 = v46;
      goto LABEL_120;
    }
    v11 = 4522643LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v11);
    goto LABEL_20;
  }
  if ( !*v10 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_26:
      v45 = -1073741811;
      goto LABEL_21;
    }
    v13 = 4522653LL;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
    goto LABEL_26;
  }
  if ( *v10 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 4522659LL);
    v45 = -1073741637;
    goto LABEL_21;
  }
  if ( v9 < 0x10 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4522669LL;
    goto LABEL_19;
  }
  v14 = (unsigned int)v10[2];
  if ( v14 != ((v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v14 < 0x10
    || (unsigned int)v14 > v9
    || (v15 = v10[3], (v9 - (unsigned int)v14) >> 4 < v15)
    || v15 > 0xF )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_26;
    v13 = 4522679LL;
    goto LABEL_25;
  }
  if ( !v15 )
    goto LABEL_21;
  v16 = (char *)v10 + v14;
  v17 = 0;
  v47 = 0;
  v12 = v46;
LABEL_41:
  if ( v17 < v15 )
  {
    v8 = *(unsigned int *)&v16[16 * v17];
    v48 = v8;
    if ( !(_DWORD)v8 || (int)v8 > 15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 4522701LL);
      v45 = -1073740627;
      goto LABEL_21;
    }
    if ( (__int64)(*(_QWORD *)&v16[16 * v17 + 8] + *(unsigned int *)(v46 + 472)) >> *(_BYTE *)(v46 + 480) <= 0xFFFFFFFFLL )
    {
      for ( i = 0; ; ++i )
      {
        v50 = i;
        if ( i >= v17 )
        {
          v47 = ++v17;
          goto LABEL_41;
        }
        if ( (_DWORD)v8 == *(_DWORD *)&v16[16 * i] )
          break;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v13 = 4522715LL;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v13 = 4522707LL;
    }
    goto LABEL_25;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v46 + 10016), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 0);
  v44 = 1;
  NtfsReleaseStorageReserve(v19, v12);
  v20 = *(_DWORD *)(v12 + 4);
  if ( (v20 & 0x8000823) != 1 )
  {
    v21 = -1073741431;
    if ( (v20 & 0x20) != 0 )
      v61 = (v20 & 2) != 0 ? -1073741202 : -1073741790;
    else
      v61 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v61, 4522746LL);
    v22 = *(_DWORD *)(v12 + 4);
    if ( (v22 & 0x20) != 0 )
      v21 = (v22 & 2) != 0 ? -1073741202 : -1073741790;
    v45 = v21;
    goto LABEL_21;
  }
  if ( (v20 & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4522752LL);
    v45 = -1073741662;
    goto LABEL_21;
  }
  v23 = *(_QWORD *)(v12 + 9504);
  v62 = v23;
  v24 = 1;
  if ( !v23 )
  {
    v25 = v10[3];
    goto LABEL_85;
  }
  v25 = *(unsigned __int8 *)(v23 + 7);
  for ( j = 0; ; ++j )
  {
    v47 = j;
    if ( j >= v10[3] )
      break;
    v48 = *(_DWORD *)&v16[16 * j];
    v27 = *(_QWORD *)(v12 + 8LL * v48 + 9504);
    if ( !v27 )
    {
      ++v25;
LABEL_82:
      v24 = 0;
      continue;
    }
    if ( (v10[1] & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226671LL, 4522791LL);
      v45 = -1073740625;
      goto LABEL_21;
    }
    if ( *(_DWORD *)&v16[16 * j + 4] != *(_DWORD *)(v27 + 4)
      || (__int64)(*(_QWORD *)&v16[16 * j + 8] + *(unsigned int *)(v12 + 472)) >> *(_BYTE *)(v12 + 480) != *(_DWORD *)(v27 + 8) )
    {
      goto LABEL_82;
    }
  }
  if ( v24 )
    goto LABEL_120;
LABEL_85:
  v52 = 16;
  v28 = (12 * v25 + 23) & 0xFFFFFFF8;
  v53 = v28;
  v51 = v28 + 4 * v25;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v51, 0x7253744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, v28 + 4 * v25);
  *((_WORD *)PoolWithTag + 2) = v28;
  PoolWithTag[6] = 1;
  PoolWithTag[7] = v25;
  *((_DWORD *)PoolWithTag + 2) = 786448;
  *((_WORD *)PoolWithTag + 6) = 4;
  if ( v62 )
    v30 = *(_WORD *)(v62 + 14);
  else
    v30 = 0;
  *((_WORD *)PoolWithTag + 7) = v30;
  v31 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
  v55 = v31;
  v32 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
  v56 = v32;
  v33 = 1;
  while ( 2 )
  {
    v48 = v33;
    if ( v33 <= 15 )
    {
      v34 = (char *)v10 + (unsigned int)v10[2];
      for ( k = 0; ; ++k )
      {
        v47 = k;
        v36 = v10[3];
        if ( k >= v36 || *(_DWORD *)&v34[16 * k] == v33 )
          break;
      }
      if ( k >= v36 )
      {
        if ( *(_QWORD *)(v12 + 8LL * v33 + 9504) )
        {
          if ( k < v36 )
            goto LABEL_97;
          v37 = *(_QWORD *)(v12 + 8LL * v33 + 9504);
          *(_QWORD *)v31 = *(_QWORD *)v37;
          LODWORD(v37) = *(_DWORD *)(v37 + 8);
LABEL_99:
          *((_DWORD *)v31 + 2) = v37;
          if ( *(_QWORD *)(v12 + 8LL * v33 + 9504) )
            *(_DWORD *)v32 = **(_DWORD **)(v12 + 8LL * v33 + 9632);
          v31 += *((unsigned __int16 *)PoolWithTag + 5);
          v55 = v31;
          v32 += *((unsigned __int16 *)PoolWithTag + 6);
          v56 = v32;
        }
        ++v33;
        continue;
      }
LABEL_97:
      *v31 = v34[16 * k];
      v31[1] = 0;
      *((_WORD *)v31 + 1) = 0;
      *((_DWORD *)v31 + 1) = *(_DWORD *)&v34[16 * k + 4];
      v37 = (__int64)(*(_QWORD *)&v34[16 * k + 8] + *(unsigned int *)(v12 + 472)) >> *(_BYTE *)(v12 + 480);
      goto LABEL_99;
    }
    break;
  }
  v38 = NtfsCalculateVcbStorageReserveTotalReserved(v12, (__int64)PoolWithTag) - *(_QWORD *)(v12 + 9888);
  v57 = v38;
  if ( v38 <= 0 )
    goto LABEL_109;
  v39 = NtfsCheckForAvailableSpace(a1, v12, 0LL, v38, 0);
  if ( NtfsStatusDebugFlags && v39 )
    NtfsStatusTraceAndDebugInternal(0LL, v39, 4522889LL);
  v38 = v57;
  v12 = v46;
  v45 = NtfsCheckForAvailableSpace(a1, v46, 0LL, v57, 0);
  if ( v45 >= 0 )
  {
    PoolWithTag = (char *)P;
LABEL_109:
    v40 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v12, 1);
    if ( (HIDWORD(v40->Next) & 1) == 0 )
    {
      *((_QWORD *)&v40[2].Next + 1) = *(_QWORD *)(v12 + 9504);
      *(_QWORD *)(v12 + 9504) = 0LL;
      LODWORD(v40[2].Next) = *(_DWORD *)(v12 + 9500);
      HIDWORD(v40->Next) |= 1u;
      v41 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL) + 80LL);
      if ( !*v41 )
      {
        v42 = (_QWORD *)(a1 + 112);
        v43 = *(_QWORD *)(a1 + 112);
        if ( *(_QWORD *)(v43 + 8) != a1 + 112 )
          __fastfail(3u);
        *v41 = v43;
        v41[1] = v42;
        *(_QWORD *)(v43 + 8) = v41;
        *v42 = v41;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL) + 104LL) + 64LL));
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 0);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(v12 + 9500) = v51;
    *(_QWORD *)(v12 + 9504) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)v12);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 704));
    *(_QWORD *)(v12 + 320) += v38;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 704));
  }
  v2 = a2;
LABEL_120:
  if ( v44 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags && v45 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v45, 4522933LL);
  LOBYTE(v8) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v2, v45, v8, v45 >= 0);
  return (unsigned int)v45;
}
