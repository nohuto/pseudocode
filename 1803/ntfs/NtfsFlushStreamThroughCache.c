/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C0001A04
 * Callers:
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0001994 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00019C8 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0001D14 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsCheckForReservedClusters @ 0x1C00A55D8 (NtfsCheckForReservedClusters.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5CA4 (NtfsGetAttributeListSize.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0118A4C (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  _FILE_OBJECT *v11; // rcx
  __int64 v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  __int64 QuadPart; // rdx
  int v18; // ecx
  __int64 v19; // rsi
  __int64 v20; // rcx
  unsigned int v22; // ecx
  char v23; // cl
  __int64 v24; // r12
  __int64 v25; // r13
  int v26; // r9d
  char IsRangeAllocated; // al
  int v28; // ecx
  __int64 v29; // r15
  LONGLONG v30; // rdx
  int v31; // edx
  signed __int64 v32; // rcx
  signed __int64 v33; // r8
  bool v34; // zf
  signed __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // edx
  signed __int64 v39; // r8
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rcx
  unsigned __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // [rsp+30h] [rbp-78h]
  __int64 v46; // [rsp+38h] [rbp-70h] BYREF
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v48; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v49; // [rsp+50h] [rbp-58h]
  _DWORD v50[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  v9 = *(_QWORD *)(a2 + 184);
  MdlChain = 0LL;
  v48 = 0LL;
  v11 = *(_FILE_OBJECT **)(v9 + 48);
  v49 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v45 = v12;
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
      v22 = -1073741202;
LABEL_37:
      v52 = v22;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v22, 1194327LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
      *v13 = 0;
      return v52;
    }
    if ( (v15 & 0x1000000) != 0 )
    {
      v22 = -1073741816;
      goto LABEL_37;
    }
    v52 = 0;
    v16 = *(_DWORD *)(v8 + 184);
    if ( (v16 & 8) != 0
      || (v16 & 0x80000) != 0
      && (dword_1C0087210 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C00875E8 )
    {
      return v52;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4728);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    do
    {
      QuadPart = a4->QuadPart;
      v18 = a4->QuadPart;
      v19 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v19 <= 0 )
        return v52;
      if ( v19 + (v18 & 0x3FFFFLL) > 0x40000 )
        v19 = 0x40000 - (v18 & 0x3FFFFu);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v23 = *(_BYTE *)(v12 + 480);
      v24 = QuadPart >> v23;
      v25 = (v19 + QuadPart + *(unsigned int *)(v12 + 472)) >> v23;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocation(a1, v8, v24, v25 - 1);
      while ( 1 )
      {
        LOBYTE(v26) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v24, v25, v26, (__int64)&v46);
        v28 = *(_DWORD *)(v12 + 480);
        v29 = (unsigned int)((_DWORD)v46 << v28);
        if ( IsRangeAllocated )
          break;
        v30 = *(_QWORD *)(v8 + 40);
        if ( v29 + a4->QuadPart > v30 && a4->QuadPart <= v30 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194496LL);
          v31 = *(_DWORD *)(v8 + 184);
          if ( (v31 & 0x20000) != 0 )
          {
            v32 = v29 + a4->QuadPart;
            v33 = *(_QWORD *)(v8 + 448);
            if ( v33 < v32 )
            {
              v34 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_63;
            }
            if ( *(_QWORD *)(v8 + 40) > v32 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v31 & 0x200) != 0 )
                {
                  v34 = v33 == v32;
LABEL_63:
                  if ( !v34 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194496LL);
                }
                v36 = v29 + a4->QuadPart;
LABEL_67:
                *(_QWORD *)(v8 + 448) = v36;
              }
              else
              {
                v35 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v35 < v33 )
                {
                  if ( (v31 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194496LL);
                  v36 = (v29 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_67;
                }
              }
            }
          }
          v37 = v29 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v37;
          if ( v37 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_92;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194499LL);
          v38 = *(_DWORD *)(v8 + 184);
          if ( (v38 & 0x20000) != 0 )
          {
            v39 = *(_QWORD *)(v8 + 448);
            v40 = *(_QWORD *)(v8 + 32);
            if ( v39 < v40 )
            {
              v41 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_86;
            }
            if ( *(_QWORD *)(v8 + 40) > v40 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v40 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v41 = v39 == v40;
LABEL_86:
                  if ( !v41 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194499LL);
                }
                v43 = *(_QWORD *)(v8 + 32);
LABEL_90:
                *(_QWORD *)(v8 + 448) = v43;
              }
              else
              {
                v42 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v42 < v39 )
                {
                  if ( (v38 & 0x200) != 0 && v39 != v42 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194499LL);
                  v43 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_90;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_92:
        if ( v25 - v24 <= v46 )
        {
          v19 = 0LL;
          v12 = v45;
          a4->QuadPart += (v25 - v24) << *(_BYTE *)(v45 + 480);
          goto LABEL_104;
        }
        v12 = v45;
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v24, &v46, 0LL) && v46 < *(unsigned int *)(v45 + 4732) )
        {
          if ( v19 > *(unsigned int *)(v45 + 4728) )
            v19 = *(unsigned int *)(v45 + 4728);
          goto LABEL_104;
        }
        v24 += v46;
        v44 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v45 + 480));
        a4->QuadPart += v44;
        v19 -= v44;
        if ( !v19 )
          goto LABEL_104;
      }
      if ( v19 > v29 )
        v19 = (unsigned int)((_DWORD)v46 << v28);
      v12 = v45;
LABEL_104:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0LL);
    }
    while ( !v19 );
    if ( v19 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v19, 0) )
      {
        if ( *(_QWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 352) = 9;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1194591LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1194591LL);
        }
        NtfsAllocateDiskFullContext(a1, v19);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1194601LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1194601LL);
      }
      v48 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v19, 0LL, &v48, v50);
      if ( v50[0] >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v19, 0LL, &MdlChain, v50);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v48 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v48);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v50);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v19, 0);
      if ( *(_DWORD *)(a1 + 20) == -1073741432 )
        *(_DWORD *)(a1 + 352) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v19, 1);
      a4->QuadPart += v19;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v20 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v20 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 104));
        v13 = a7;
        *a7 = 0;
        v12 = v45;
        v11 = v49;
        continue;
      }
    }
    return v52;
  }
}
