/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C001B924
 * Callers:
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeReservedClusters @ 0x1C001BC70 (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001BF2C (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     NtfsCheckForReservedClusters @ 0x1C00B116C (NtfsCheckForReservedClusters.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsGetAttributeListSize @ 0x1C00B5C90 (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsIsRangeAllocated @ 0x1C014B4E8 (NtfsIsRangeAllocated.c)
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
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // r15
  _BYTE *v12; // r13
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  __int64 QuadPart; // rdx
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int v20; // ecx
  char v21; // cl
  __int64 v22; // r12
  __int64 v23; // r13
  int v24; // r9d
  char IsRangeAllocated; // al
  unsigned int v26; // edx
  __int64 v27; // r15
  LONGLONG v28; // rdx
  int v29; // edx
  signed __int64 v30; // rcx
  signed __int64 v31; // r8
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  LONGLONG v35; // rcx
  int v36; // edx
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rax
  char v42; // al
  __int64 v43; // rax
  __int64 v44; // rax
  int v45; // [rsp+20h] [rbp-88h]
  __int64 v46; // [rsp+30h] [rbp-78h] BYREF
  __int64 v47; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v49; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v50; // [rsp+50h] [rbp-58h]
  _QWORD v51[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v53; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  MdlChain = 0LL;
  v49 = 0LL;
  v51[0] = 0LL;
  v51[1] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v50 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v47 = v11;
  v12 = a7;
  while ( 2 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v13) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v13);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v14 = *(_DWORD *)(v8 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v20 = -1073741202;
LABEL_37:
      v53 = v20;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20, 1185126LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v12 = 0;
      return v53;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v20 = -1073741816;
      goto LABEL_37;
    }
    v53 = 0;
    v15 = *(_DWORD *)(v8 + 184);
    if ( (v15 & 8) != 0
      || (v15 & 0x80000) != 0
      && (dword_1C008F250 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C008F628 )
    {
      return v53;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4744);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    do
    {
      QuadPart = a4->QuadPart;
      v17 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v17 <= 0 )
        return v53;
      if ( v17 + (QuadPart & 0x3FFFF) > 0x40000 )
        v17 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v21 = *(_BYTE *)(v11 + 488);
      v22 = QuadPart >> v21;
      v23 = (v17 + QuadPart + *(unsigned int *)(v11 + 480)) >> v21;
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      NtfsPreloadAllocationInternal(a1, v8, 0, v22, v23 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v24) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v22, v23, v24, (__int64)&v46);
        v26 = (_DWORD)v46 << *(_DWORD *)(v11 + 488);
        if ( IsRangeAllocated )
          break;
        v27 = v26;
        v28 = *(_QWORD *)(v8 + 40);
        if ( v27 + a4->QuadPart > v28 && a4->QuadPart <= v28 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1185286LL);
          v29 = *(_DWORD *)(v8 + 184);
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = v27 + a4->QuadPart;
            v31 = *(_QWORD *)(v8 + 448);
            if ( v31 < v30 )
            {
              v32 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_63;
            }
            if ( *(_QWORD *)(v8 + 40) > v30 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v29 & 0x200) != 0 )
                {
                  v32 = v31 == v30;
LABEL_63:
                  if ( !v32 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185286LL);
                }
                v34 = v27 + a4->QuadPart;
LABEL_67:
                *(_QWORD *)(v8 + 448) = v34;
              }
              else
              {
                v33 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v33 < v31 )
                {
                  if ( (v29 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185286LL);
                  v34 = (v27 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_67;
                }
              }
            }
          }
          v35 = v27 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v35;
          if ( v35 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_92;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1185289LL);
          v36 = *(_DWORD *)(v8 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v8 + 448);
            v38 = *(_QWORD *)(v8 + 32);
            if ( v37 < v38 )
            {
              v39 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_86;
            }
            if ( *(_QWORD *)(v8 + 40) > v38 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v39 = v37 == v38;
LABEL_86:
                  if ( !v39 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185289LL);
                }
                v41 = *(_QWORD *)(v8 + 32);
LABEL_90:
                *(_QWORD *)(v8 + 448) = v41;
              }
              else
              {
                v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185289LL);
                  v41 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_90;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_92:
        if ( v23 - v22 <= v46 )
        {
          v17 = 0LL;
          v11 = v47;
          a4->QuadPart += (v23 - v22) << *(_BYTE *)(v47 + 488);
          goto LABEL_104;
        }
        v42 = NtfsCheckForReservedClusters(v8, v22, &v46, 0LL);
        v11 = v47;
        if ( v42 && v46 < *(unsigned int *)(v47 + 4748) )
        {
          if ( v17 > *(unsigned int *)(v47 + 4744) )
            v17 = *(unsigned int *)(v47 + 4744);
          goto LABEL_104;
        }
        v22 += v46;
        v43 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v47 + 488));
        a4->QuadPart += v43;
        v17 -= v43;
        if ( !v17 )
          goto LABEL_104;
      }
      v44 = v26;
      if ( v17 <= v26 )
        v44 = v17;
      v17 = v44;
LABEL_104:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
    }
    while ( !v17 );
    if ( v17 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v17, 0) )
      {
        if ( *(_QWORD *)(a1 + 176) )
        {
          *(_DWORD *)(a1 + 384) = 9;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185381LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185381LL);
          __debugbreak();
        }
        NtfsAllocateDiskFullContext(a1, v17);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185391LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185391LL);
        __debugbreak();
      }
      v49 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v17, 0LL, &v49, v51);
      if ( SLODWORD(v51[0]) >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v17, 0LL, &MdlChain, v51);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v49 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v49);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v51);
      LOBYTE(v45) = 0;
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, a4, (unsigned int)v17, v45);
      if ( *(_DWORD *)(a1 + 16) == -1073741432 )
        *(_DWORD *)(a1 + 384) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v17, 1);
      a4->QuadPart += v17;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v18 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v18 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
        v12 = a7;
        *a7 = 0;
        v11 = v47;
        v10 = v50;
        continue;
      }
    }
    return v53;
  }
}
