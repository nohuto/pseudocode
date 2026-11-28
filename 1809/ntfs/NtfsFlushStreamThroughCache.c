/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C00023D8
 * Callers:
 *     NtfsSetCompression @ 0x1C0107A08 (NtfsSetCompression.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0002358 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002394 (NtfsLockFsRtlHeader.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeReservedClusters @ 0x1C0012434 (NtfsFreeReservedClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsGetAttributeListSize @ 0x1C00B44FC (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsIsRangeAllocated @ 0x1C0134498 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C014C56C (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        int a5,
        int a6,
        _BYTE *a7)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  _FILE_OBJECT *v11; // rcx
  __int64 v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ecx
  int v18; // eax
  __int64 QuadPart; // rdx
  int v20; // ecx
  __int64 v21; // rsi
  char v22; // cl
  __int64 v23; // r12
  __int64 v24; // r13
  int v25; // r9d
  char IsRangeAllocated; // al
  __int64 v27; // r15
  LONGLONG v28; // rdx
  int v29; // edx
  signed __int64 v30; // rcx
  signed __int64 v31; // r8
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // edx
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rax
  char v42; // al
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // [rsp+20h] [rbp-88h]
  __int64 v46; // [rsp+30h] [rbp-78h] BYREF
  __int64 v47; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v49; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v50; // [rsp+50h] [rbp-58h]
  _DWORD v51[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v53; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  v9 = *(_QWORD *)(a2 + 184);
  MdlChain = 0LL;
  v49 = 0LL;
  v11 = *(_FILE_OBJECT **)(v9 + 48);
  v50 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v47 = v12;
  v13 = a7;
  while ( 2 )
  {
    CcCanIWrite(v11, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v14) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v14);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v15 = *(_DWORD *)(v8 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v16 = -1073741202;
LABEL_6:
      v53 = v16;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 1194743LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v13 = 0;
      return v53;
    }
    if ( (v15 & 0x1000000) != 0 )
    {
      v16 = -1073741816;
      goto LABEL_6;
    }
    v53 = 0;
    v18 = *(_DWORD *)(v8 + 184);
    if ( (v18 & 8) != 0
      || (v18 & 0x80000) != 0
      && (dword_1C0090350 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C0090730 )
    {
      return v53;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4728);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    do
    {
      QuadPart = a4->QuadPart;
      v20 = a4->QuadPart;
      v21 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v21 <= 0 )
        return v53;
      if ( v21 + (v20 & 0x3FFFFLL) > 0x40000 )
        v21 = 0x40000 - (v20 & 0x3FFFFu);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v22 = *(_BYTE *)(v12 + 480);
      v23 = QuadPart >> v22;
      v24 = (v21 + QuadPart + *(unsigned int *)(v12 + 472)) >> v22;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocationInternal(a1, v8, 0, v23, v24 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v25) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v23, v24, v25, (__int64)&v46);
        v27 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v12 + 480));
        if ( IsRangeAllocated )
          break;
        v28 = *(_QWORD *)(v8 + 40);
        if ( v27 + a4->QuadPart > v28 && a4->QuadPart <= v28 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194912LL);
          v29 = *(_DWORD *)(v8 + 184);
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = v27 + a4->QuadPart;
            v31 = *(_QWORD *)(v8 + 448);
            if ( v31 < v30 )
            {
              v32 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_45;
            }
            if ( *(_QWORD *)(v8 + 40) > v30 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v29 & 0x200) != 0 )
                {
                  v32 = v31 == v30;
LABEL_45:
                  if ( !v32 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194912LL);
                }
                v34 = v27 + a4->QuadPart;
LABEL_49:
                *(_QWORD *)(v8 + 448) = v34;
              }
              else
              {
                v33 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v33 < v31 )
                {
                  if ( (v29 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194912LL);
                  v34 = (v27 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_49;
                }
              }
            }
          }
          v35 = v27 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v35;
          if ( v35 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_74;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194915LL);
          v36 = *(_DWORD *)(v8 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v8 + 448);
            v38 = *(_QWORD *)(v8 + 32);
            if ( v37 < v38 )
            {
              v39 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_68;
            }
            if ( *(_QWORD *)(v8 + 40) > v38 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v39 = v37 == v38;
LABEL_68:
                  if ( !v39 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194915LL);
                }
                v41 = *(_QWORD *)(v8 + 32);
LABEL_72:
                *(_QWORD *)(v8 + 448) = v41;
              }
              else
              {
                v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194915LL);
                  v41 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_72;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_74:
        if ( v24 - v23 <= v46 )
        {
          v21 = 0LL;
          v12 = v47;
          a4->QuadPart += (v24 - v23) << *(_BYTE *)(v47 + 480);
          goto LABEL_86;
        }
        v42 = NtfsCheckForReservedClusters(v8, v23, &v46, 0LL);
        v12 = v47;
        if ( v42 && v46 < *(unsigned int *)(v47 + 4732) )
        {
          if ( v21 > *(unsigned int *)(v47 + 4728) )
            v21 = *(unsigned int *)(v47 + 4728);
          goto LABEL_86;
        }
        v23 += v46;
        v43 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v47 + 480));
        a4->QuadPart += v43;
        v21 -= v43;
        if ( !v21 )
          goto LABEL_86;
      }
      if ( v21 <= v27 )
        v27 = v21;
      v21 = v27;
      v12 = v47;
LABEL_86:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0LL);
    }
    while ( !v21 );
    if ( v21 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v21, 0) )
      {
        if ( *(_QWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 352) = 9;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1195007LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1195007LL);
        }
        NtfsAllocateDiskFullContext(a1, v21);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1195017LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1195017LL);
      }
      v49 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v21, 0LL, &v49, v51);
      if ( v51[0] >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v21, 0LL, &MdlChain, v51);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v49 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v49);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v51);
      LOBYTE(v45) = 0;
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, a4, (unsigned int)v21, v45);
      if ( *(_DWORD *)(a1 + 16) == -1073741432 )
        *(_DWORD *)(a1 + 352) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v21, 1);
      a4->QuadPart += v21;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v44 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v44 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
        v13 = a7;
        *a7 = 0;
        v12 = v47;
        v11 = v50;
        continue;
      }
    }
    return v53;
  }
}
