/*
 * XREFs of NtfsSetSparse @ 0x1C00F7E2C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01323B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000731C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsWriteBytes @ 0x1C00131BC (NtfsWriteBytes.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0024160 (NtfsDecodeFileObject.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01143D0 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, unsigned __int64 a2)
{
  BOOLEAN v4; // r12
  char v5; // di
  __int64 v6; // r9
  __int64 v7; // rdx
  bool v8; // zf
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // r8d
  char v19; // r14
  __int16 v20; // cx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v26; // r8
  int v27; // eax
  PVOID v28; // r9
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  __int64 v31; // r14
  __int64 v32; // rdx
  unsigned int v33; // r15d
  __int64 v34; // r12
  __int64 v35; // r9
  __int64 v36; // r13
  char *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r12
  __int64 v41; // r14
  BOOLEAN v42; // r15
  unsigned int i; // eax
  __int64 v44; // rcx
  __int64 v45; // r9
  int v46; // r8d
  signed int v47; // eax
  __int64 v48; // rcx
  int v49; // r8d
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v55; // [rsp+50h] [rbp-B8h]
  BOOLEAN v56; // [rsp+54h] [rbp-B4h]
  PVOID Buffer; // [rsp+58h] [rbp-B0h]
  int v58[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+68h] [rbp-A0h] BYREF
  int v60[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-90h]
  __int64 *v62; // [rsp+80h] [rbp-88h]
  int v63[2]; // [rsp+88h] [rbp-80h]
  __int64 v64; // [rsp+90h] [rbp-78h]
  unsigned int v65; // [rsp+98h] [rbp-70h]
  int v66[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-60h]
  _DWORD *v68; // [rsp+B0h] [rbp-58h]
  __int64 v69; // [rsp+B8h] [rbp-50h]
  __int64 v70; // [rsp+C0h] [rbp-48h] BYREF
  PETHREAD CurrentThread; // [rsp+C8h] [rbp-40h]
  char v72; // [rsp+118h] [rbp+10h]
  unsigned int v73; // [rsp+120h] [rbp+18h]
  unsigned int v74; // [rsp+128h] [rbp+20h]

  v62 = &v54;
  v4 = 0;
  *(_QWORD *)v58 = 0LL;
  *(_QWORD *)v60 = 0LL;
  v59 = 0LL;
  v5 = 1;
  v72 = 1;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)v58,
                       &v70,
                       (__int64)v60,
                       (__int64)&v59,
                       0) != 2 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192598LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192599LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    return v24;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) )
  {
    v5 = **(_BYTE **)(a2 + 24);
    v72 = v5;
  }
  if ( *(_BYTE *)(*(_QWORD *)v58 + 778LL) < 2u )
  {
    v24 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1192631LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192632LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v58 + 24LL) & 0x40000) != 0 )
  {
    v24 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1192641LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192642LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v58 + 4LL) & 0x2000000) != 0 )
  {
    v24 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1192651LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192652LL;
    goto LABEL_39;
  }
  if ( (*(_WORD *)(v59 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192662LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192663LL;
    goto LABEL_39;
  }
  v8 = v5 == 0;
  v9 = *(_QWORD *)v60;
  if ( v8 && (*(_WORD *)(*(_QWORD *)v60 + 444LL) & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v60 + 488LL) )
  {
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192689LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192690LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v59 + 4) & 0x2000) != 0 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192701LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1192702LL;
    goto LABEL_39;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v59 + 100);
  v10 = *(_QWORD *)(v9 + 168);
  v11 = 0LL;
  if ( *(_WORD *)v10 == 1794 )
  {
    v11 = *(_QWORD *)(v9 + 168);
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v11 = *(_QWORD *)(v10 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v11 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2168LL)) )
    {
      if ( v4 )
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_14;
    }
    if ( v4 )
      break;
LABEL_14:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
    if ( !v4 )
      goto LABEL_19;
  }
  v12 = 0LL;
  v13 = (_QWORD *)(a1 + 40);
  while ( *v13 && *v13 != v10 )
  {
    v12 = (unsigned int)(v12 + 1);
    ++v13;
    if ( (unsigned int)v12 >= 2 )
      goto LABEL_19;
  }
  *(_QWORD *)(a1 + 8 * v12 + 40) = v10;
LABEL_19:
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v15 = *(_DWORD *)(v9 + 496);
  v16 = *(_QWORD *)v58;
  if ( (v15 & 0x10000) != 0 )
  {
    v55 = -1073741202;
LABEL_76:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v55, 1192724LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v55, v14, (v55 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v55, 1192725LL);
    return v55;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    v55 = -1073741816;
    goto LABEL_76;
  }
  v55 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
  if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v59) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192736LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v14, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192737LL);
    return 3222863945LL;
  }
  v19 = v72;
  if ( v72 )
    goto LABEL_24;
  if ( *(__int16 *)(v9 + 444) >= 0 )
    goto LABEL_24;
  v27 = *(_DWORD *)(v9 + 184);
  if ( (v27 & 0x80000) != 0 || (v27 & 8) != 0 )
    goto LABEL_24;
  v28 = 0LL;
  Buffer = 0LL;
  v29 = 0x100000;
  if ( (v18 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192766LL);
    LOBYTE(v28) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, (__int64)v28, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192767LL);
    return 3221225473LL;
  }
  v30 = *(_DWORD *)(v9 + 436);
  if ( v30 > 0x100000 )
    v29 = *(_DWORD *)(v9 + 436);
  v73 = v29;
  v31 = (__int64)(-v30 & (*(_QWORD *)(v9 + 32) + (int)(v30 - 1))) >> *(_BYTE *)(v16 + 488);
  v69 = v31;
  v64 = 0LL;
LABEL_99:
  v32 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v64 = 0LL;
  while ( 1 )
  {
    if ( v32 >= v31 )
    {
      if ( !v64 )
        goto LABEL_189;
      goto LABEL_99;
    }
    v74 = 1 << *(_BYTE *)(v9 + 446);
    v33 = 0;
    v65 = 0;
    v34 = v32;
    v67 = v32;
    if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !v28 )
      Buffer = ExAllocatePoolWithTag((POOL_TYPE)528, v29, 0x6646744Eu);
    NtfsPreloadAllocationInternal(a1, v9, 0, 0, (*(__int64 *)(v9 + 24) >> *(_BYTE *)(v16 + 488)) - 1, 0LL);
    while ( *(__int64 *)v63 < v31 )
    {
      v68 = (_DWORD *)(v9 + 436);
      if ( v33 + *(_DWORD *)(v9 + 436) > v73 )
        break;
      *(_QWORD *)v66 = 0LL;
      CurrentThread = KeGetCurrentThread();
      if ( PsIsThreadTerminating(CurrentThread) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1192849LL);
        LOBYTE(v35) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, v35, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1192850LL);
        local_unwind_0();
      }
      if ( *(_BYTE *)(a2 + 68) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1192859LL);
        LOBYTE(v35) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v35, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1192860LL);
        local_unwind_0();
      }
      v9 = *(_QWORD *)v60;
      v36 = *(_QWORD *)v63;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              *(_QWORD *)v60 + 384LL,
              *(__int64 *)v63,
              (LONGLONG *)v66,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL)
        || *(_QWORD *)v66 == -1LL )
      {
        if ( !v33 )
          v34 = v36;
        v67 = v34;
        v33 += *v68;
        v65 = v33;
      }
      else if ( v33 )
      {
        v16 = *(_QWORD *)v58;
        break;
      }
      *(_QWORD *)v63 = v74 + v36;
      v16 = *(_QWORD *)v58;
    }
    if ( v33 )
      break;
LABEL_183:
    v28 = Buffer;
    v32 = *(_QWORD *)v63;
    v29 = v73;
  }
  v37 = (char *)Buffer;
  if ( Buffer )
  {
    memset(Buffer, 0, v33);
    v37 = (char *)Buffer;
  }
  NtfsWriteBytes(a1, v16, v9, (LARGE_INTEGER)(v34 << *(_BYTE *)(v16 + 488)), v37, v33, 0);
  v64 += v33;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1, v38, v39);
  v40 = *(_QWORD *)(v9 + 168);
  v41 = 0LL;
  v42 = 0;
  v56 = 0;
  if ( *(_WORD *)v40 == 1794 )
  {
    v41 = v40;
  }
  else if ( *(_QWORD *)(v40 + 16) )
  {
    v41 = *(_QWORD *)(v40 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v41 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v41 + 96) + 2168LL)) )
    {
      if ( v42 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v41 + 112));
        v56 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v41 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_143:
      v42 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v41 + 112), 1u);
      v56 = v42;
      if ( !v42 )
        goto LABEL_151;
      continue;
    }
    break;
  }
  if ( !v42 )
    goto LABEL_143;
  v61 = 0;
  for ( i = 0; ; ++i )
  {
    v61 = i;
    if ( i >= 2 )
      break;
    v44 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v44 || v44 == v40 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v40;
      break;
    }
  }
LABEL_151:
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v46 = *(_DWORD *)(v9 + 496);
  if ( (v46 & 0x10000) != 0 )
    v47 = -1073741202;
  else
    v47 = (v46 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v55 = v47;
  if ( v47 < 0 )
  {
    v9 = v55;
    if ( NtfsStatusDebugFlags && v55 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v55, 1192914LL);
    LOBYTE(v45) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v9, v45, 0);
    if ( NtfsStatusDebugFlags && v55 < 0xFFFFFFED && v55 != -1073741802 && v55 + 2147483643 > 1 && v55 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v55, 1192915LL);
    local_unwind_0();
  }
  v48 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
  if ( v48 && (*(_DWORD *)(v48 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v59) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192922LL);
    LOBYTE(v45) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v45, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192923LL);
    local_unwind_0();
LABEL_179:
    LOBYTE(v45) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v45, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192946LL);
    local_unwind_0();
LABEL_182:
    v31 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v16 + 488);
    v69 = v31;
    goto LABEL_183;
  }
  if ( *(__int16 *)(v9 + 444) < 0 )
  {
    v50 = *(_DWORD *)(v9 + 184);
    if ( (v50 & 0x80000) == 0 && (v50 & 8) == 0 )
    {
      if ( (v49 & 0x40000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192945LL);
        goto LABEL_179;
      }
      goto LABEL_182;
    }
  }
  v28 = Buffer;
LABEL_189:
  if ( v28 )
    ExFreePoolWithTag(v28, 0);
  if ( (signed __int64)(-*(_DWORD *)(v16 + 356) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v16 + 356) - 1)) < *(_QWORD *)(v9 + 24) )
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  if ( (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v51 = *(_QWORD *)(v9 + 168);
    v52 = *(_QWORD *)(v9 + 456);
    if ( *(_QWORD *)(v51 + 160) != v52 )
    {
      *(_QWORD *)(v51 + 160) = v52;
      *(_DWORD *)(*(_QWORD *)(v9 + 168) + 184LL) |= 0x40000000u;
    }
  }
  v19 = 0;
  if ( (*(_DWORD *)(v9 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 184), 1u);
  v9 = *(_QWORD *)v60;
LABEL_24:
  v20 = *(_WORD *)(v9 + 444);
  v21 = v20 & 0x7FFF;
  v22 = v20 | 0x8000;
  if ( !v19 )
    v22 = v21;
  NtfsChangeAttributeCompression(a1, v22);
  if ( !v19 )
  {
    v53 = *(_DWORD *)(v9 + 184);
    if ( (v53 & 8) == 0 && (v53 & 0x80000) == 0 && !*(_BYTE *)(v9 + 444) && *(_QWORD *)(v9 + 584) )
      NtfsDeleteReservedBitmap(v9);
  }
  *(_DWORD *)(v9 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v24 = v55;
  if ( NtfsStatusDebugFlags
    && v55
    && v55 != 294
    && v55 - 298 > 1
    && v55 < 0xFFFFFFED
    && v55 != -1073741608
    && v55 != -1073741802
    && v55 + 2147483643 > 1
    && v55 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v55, 1193066LL);
  }
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, v23, (v24 & 0x80000000) == 0);
  return v24;
}
