/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C00133F0
 * Callers:
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeReservedClusters @ 0x1C001373C (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C0015EF4 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     NtfsCheckForReservedClusters @ 0x1C00B1574 (NtfsCheckForReservedClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsGetAttributeListSize @ 0x1C0107EF8 (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C014C0DC (NtfsIsRangeAllocated.c)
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
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // r15
  _BYTE *v12; // r13
  int v13; // eax
  int v14; // eax
  __int64 QuadPart; // rdx
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned int v19; // ecx
  char v20; // cl
  __int64 v21; // r12
  __int64 v22; // r13
  int v23; // r9d
  char IsRangeAllocated; // al
  unsigned int v25; // edx
  __int64 v26; // r15
  LONGLONG v27; // rdx
  int v28; // edx
  signed __int64 v29; // rcx
  signed __int64 v30; // r8
  bool v31; // zf
  signed __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  LONGLONG v34; // rcx
  int v35; // edx
  signed __int64 v36; // r8
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rcx
  unsigned __int64 v40; // rax
  char v41; // al
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // [rsp+20h] [rbp-88h]
  __int64 v45; // [rsp+30h] [rbp-78h] BYREF
  __int64 v46; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v48; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v49; // [rsp+50h] [rbp-58h]
  _QWORD v50[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  MdlChain = 0LL;
  v48 = 0LL;
  v50[0] = 0LL;
  v50[1] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v49 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v46 = v11;
  v12 = a7;
  while ( 2 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v13 = *(_DWORD *)(v8 + 496);
    if ( (v13 & 0x10000) != 0 )
    {
      v19 = -1073741202;
LABEL_37:
      v52 = v19;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v19, 1185127LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      *v12 = 0;
      return v52;
    }
    if ( (v13 & 0x1000000) != 0 )
    {
      v19 = -1073741816;
      goto LABEL_37;
    }
    v52 = 0;
    v14 = *(_DWORD *)(v8 + 184);
    if ( (v14 & 8) != 0
      || (v14 & 0x80000) != 0
      && (dword_1C008F250 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C008F628 )
    {
      return v52;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4744);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    do
    {
      QuadPart = a4->QuadPart;
      v16 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v16 <= 0 )
        return v52;
      if ( v16 + (QuadPart & 0x3FFFF) > 0x40000 )
        v16 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v20 = *(_BYTE *)(v11 + 488);
      v21 = QuadPart >> v20;
      v22 = (v16 + QuadPart + *(unsigned int *)(v11 + 480)) >> v20;
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      NtfsPreloadAllocationInternal(a1, v8, 0, v21, v22 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v23) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v21, v22, v23, (__int64)&v45);
        v25 = (_DWORD)v45 << *(_DWORD *)(v11 + 488);
        if ( IsRangeAllocated )
          break;
        v26 = v25;
        v27 = *(_QWORD *)(v8 + 40);
        if ( v26 + a4->QuadPart > v27 && a4->QuadPart <= v27 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1185287LL);
          v28 = *(_DWORD *)(v8 + 184);
          if ( (v28 & 0x20000) != 0 )
          {
            v29 = v26 + a4->QuadPart;
            v30 = *(_QWORD *)(v8 + 448);
            if ( v30 < v29 )
            {
              v31 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_63;
            }
            if ( *(_QWORD *)(v8 + 40) > v29 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v28 & 0x200) != 0 )
                {
                  v31 = v30 == v29;
LABEL_63:
                  if ( !v31 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185287LL);
                }
                v33 = v26 + a4->QuadPart;
LABEL_67:
                *(_QWORD *)(v8 + 448) = v33;
              }
              else
              {
                v32 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v32 < v30 )
                {
                  if ( (v28 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185287LL);
                  v33 = (v26 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_67;
                }
              }
            }
          }
          v34 = v26 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v34;
          if ( v34 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_92;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1185290LL);
          v35 = *(_DWORD *)(v8 + 184);
          if ( (v35 & 0x20000) != 0 )
          {
            v36 = *(_QWORD *)(v8 + 448);
            v37 = *(_QWORD *)(v8 + 32);
            if ( v36 < v37 )
            {
              v38 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_86;
            }
            if ( *(_QWORD *)(v8 + 40) > v37 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v35 & 0x200) != 0 )
                {
                  v38 = v36 == v37;
LABEL_86:
                  if ( !v38 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185290LL);
                }
                v40 = *(_QWORD *)(v8 + 32);
LABEL_90:
                *(_QWORD *)(v8 + 448) = v40;
              }
              else
              {
                v39 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v39 < v36 )
                {
                  if ( (v35 & 0x200) != 0 && v36 != v39 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1185290LL);
                  v40 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_90;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_92:
        if ( v22 - v21 <= v45 )
        {
          v16 = 0LL;
          v11 = v46;
          a4->QuadPart += (v22 - v21) << *(_BYTE *)(v46 + 488);
          goto LABEL_104;
        }
        v41 = NtfsCheckForReservedClusters(v8, v21, &v45, 0LL);
        v11 = v46;
        if ( v41 && v45 < *(unsigned int *)(v46 + 4748) )
        {
          if ( v16 > *(unsigned int *)(v46 + 4744) )
            v16 = *(unsigned int *)(v46 + 4744);
          goto LABEL_104;
        }
        v21 += v45;
        v42 = (unsigned int)((_DWORD)v45 << *(_DWORD *)(v46 + 488));
        a4->QuadPart += v42;
        v16 -= v42;
        if ( !v16 )
          goto LABEL_104;
      }
      v43 = v25;
      if ( v16 <= v25 )
        v43 = v16;
      v16 = v43;
LABEL_104:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0LL);
    }
    while ( !v16 );
    if ( v16 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters(a1, v8, a4->QuadPart, v16, 0) )
      {
        if ( *(_QWORD *)(a1 + 176) )
        {
          *(_DWORD *)(a1 + 384) = 9;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185382LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185382LL);
          __debugbreak();
        }
        NtfsAllocateDiskFullContext(a1, v16);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185392LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185392LL);
        __debugbreak();
      }
      v48 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 12) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v16, 0LL, &v48, v50);
      if ( SLODWORD(v50[0]) >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v16, 0LL, &MdlChain, v50);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v48 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v48);
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v50);
      LOBYTE(v44) = 0;
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, a4, (unsigned int)v16, v44);
      if ( *(_DWORD *)(a1 + 20) == -1073741432 )
        *(_DWORD *)(a1 + 384) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v16, 1);
      a4->QuadPart += v16;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v17 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v17 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
        v12 = a7;
        *a7 = 0;
        v11 = v46;
        v10 = v49;
        continue;
      }
    }
    return v52;
  }
}
