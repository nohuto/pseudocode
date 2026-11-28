/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C0006324
 * Callers:
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsFreeReservedClusters @ 0x1C0008BC0 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C00096AC (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00427A4 (NtfsAllocateDiskFullContext.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C0132190 (NtfsGetAttributeListSize.c)
 *     NtfsIsRangeAllocated @ 0x1C015B6A0 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C01EBAD0 (NtfsCheckForReservedClusters.c)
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
  __int64 *v11; // r13
  __int64 v12; // rsi
  _BYTE *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // r12d
  int v20; // eax
  __int64 v21; // r12
  __int64 QuadPart; // rdx
  __int64 v23; // rsi
  bool v24; // cc
  __int64 v26; // rcx
  char v27; // cl
  __int64 v28; // r13
  __int64 v29; // r15
  int v30; // r9d
  char IsRangeAllocated; // al
  __int64 v32; // r8
  LONGLONG v33; // rcx
  signed __int64 v34; // r10
  int v35; // edx
  signed __int64 v36; // r9
  signed __int64 v37; // r11
  bool v38; // zf
  unsigned __int64 v39; // rax
  signed __int64 v40; // rcx
  signed __int64 v41; // rdx
  int v42; // r8d
  signed __int64 v43; // rcx
  signed __int64 v44; // r9
  bool v45; // zf
  __int64 v46; // rax
  __int64 v47; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v49; // [rsp+40h] [rbp-68h] BYREF
  __int64 v50; // [rsp+48h] [rbp-60h]
  __int64 *v51; // [rsp+50h] [rbp-58h]
  _FILE_OBJECT *v52; // [rsp+58h] [rbp-50h]
  _OWORD v53[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = a3;
  MdlChain = 0LL;
  v49 = 0LL;
  v53[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v52 = v10;
  v11 = (__int64 *)(a3 + 168);
  v51 = (__int64 *)(a3 + 168);
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL);
  v50 = v12;
  v13 = a7;
  while ( 1 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1, v14, v15);
    LOBYTE(v16) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v8, v16);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v18 = *(_DWORD *)(v8 + 496);
    if ( (v18 & 0x10000) != 0 )
    {
      v19 = -1073741202;
      goto LABEL_40;
    }
    if ( (v18 & 0x1000000) != 0 )
      break;
    v19 = 0;
    if ( (v18 & 0x40) != 0 || !*(_WORD *)(*v11 + 188) )
    {
      v19 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1185181LL);
      return v19;
    }
    v20 = *(_DWORD *)(v8 + 184);
    if ( (v20 & 8) != 0
      || (v20 & 0x80000) != 0 && (dword_1C0096350 & 0x200) == 0 && NtfsGetAttributeListSize(a1) > qword_1C0096728 )
    {
      return v19;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4816);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    v21 = v50;
    do
    {
      QuadPart = a4->QuadPart;
      v23 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      v24 = v23 <= 0;
      if ( v23 <= 0 )
        break;
      v17 = 0x40000LL;
      if ( v23 + (QuadPart & 0x3FFFF) > 0x40000 )
        v23 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        goto LABEL_19;
      v47 = 0LL;
      v27 = *(_BYTE *)(v21 + 488);
      v28 = QuadPart >> v27;
      v29 = (v23 + QuadPart + *(unsigned int *)(v21 + 480)) >> v27;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocationInternal(a1, v8, 0, v28, v29 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v30) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v28, v29, v30, (__int64)&v47);
        v32 = (unsigned int)((_DWORD)v47 << *(_DWORD *)(v21 + 488));
        if ( IsRangeAllocated )
          break;
        v33 = a4->QuadPart;
        v34 = *(_QWORD *)(v8 + 40);
        if ( a4->QuadPart + (unsigned int)((_DWORD)v47 << *(_DWORD *)(v21 + 488)) > v34 && v33 <= v34 )
        {
          v35 = *(_DWORD *)(v8 + 184);
          if ( (v35 & 0x200) != 0 )
          {
            v35 = *(_DWORD *)(v8 + 184);
            v33 = a4->QuadPart;
            v34 = *(_QWORD *)(v8 + 40);
          }
          if ( (v35 & 0x20000) != 0 )
          {
            v36 = v33 + v32;
            v37 = *(_QWORD *)(v8 + 448);
            if ( v37 < v33 + v32 )
            {
              v38 = (v35 & 0x200) == 0;
LABEL_63:
              if ( !v38 )
                v33 = a4->QuadPart;
              goto LABEL_65;
            }
            if ( v34 > v36 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v35 & 0x200) != 0 )
                {
                  v38 = v37 == v36;
                  goto LABEL_63;
                }
LABEL_65:
                v39 = v33 + v32;
LABEL_66:
                *(_QWORD *)(v8 + 448) = v39;
              }
              else if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v37 )
              {
                if ( (v35 & 0x200) != 0 )
                  v33 = a4->QuadPart;
                v39 = (v33 + v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                goto LABEL_66;
              }
            }
          }
          v40 = v32 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v40;
          v41 = *(_QWORD *)(v8 + 32);
          if ( v40 <= v41 )
            goto LABEL_86;
          v42 = *(_DWORD *)(v8 + 184);
          if ( (v42 & 0x200) != 0 )
          {
            v42 = *(_DWORD *)(v8 + 184);
            v41 = *(_QWORD *)(v8 + 32);
          }
          v43 = v41;
          if ( (v42 & 0x20000) != 0 )
          {
            v44 = *(_QWORD *)(v8 + 448);
            if ( v44 < v41 )
            {
              v45 = (v42 & 0x200) == 0;
LABEL_82:
              if ( !v45 )
                v43 = *(_QWORD *)(v8 + 32);
              goto LABEL_84;
            }
            if ( *(_QWORD *)(v8 + 40) > v41 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v41 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v42 & 0x200) != 0 )
                {
                  v45 = v44 == v41;
                  goto LABEL_82;
                }
LABEL_84:
                *(_QWORD *)(v8 + 448) = v43;
              }
              else if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v44 )
              {
                if ( (v42 & 0x200) != 0 )
                  v43 = *(_QWORD *)(v8 + 32);
                *(_QWORD *)(v8 + 448) = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v43;
        }
LABEL_86:
        if ( v29 - v28 <= v47 )
        {
          v23 = 0LL;
          a4->QuadPart += (v29 - v28) << *(_BYTE *)(v21 + 488);
          goto LABEL_98;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(v8, v28, &v47) && v47 < *(unsigned int *)(v21 + 4820) )
        {
          if ( v23 > *(unsigned int *)(v21 + 4816) )
            v23 = *(unsigned int *)(v21 + 4816);
          goto LABEL_98;
        }
        v28 += v47;
        v46 = (unsigned int)((_DWORD)v47 << *(_DWORD *)(v21 + 488));
        a4->QuadPart += v46;
        v23 -= v46;
        if ( !v23 )
          goto LABEL_98;
      }
      if ( v23 <= v32 )
        v32 = v23;
      v23 = v32;
LABEL_98:
      v11 = v51;
      NtfsReleaseFcbEx(a1, *v51, 0);
LABEL_19:
      v24 = v23 <= 0;
    }
    while ( !v23 );
    v19 = 0;
    if ( v24 )
      return v19;
    NtfsPurgeFileRecordCache(a1, QuadPart, v17);
    if ( *(_DWORD *)(v8 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, v8, a4->QuadPart, v23, 0) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        *(_DWORD *)(a1 + 384) = 9;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1185430LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185430LL);
        __debugbreak();
      }
      NtfsAllocateDiskFullContext(a1, v23);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1185440LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185440LL);
      __debugbreak();
    }
    v49 = 0LL;
    MdlChain = 0LL;
    *(_DWORD *)(a1 + 8) |= 0x4000000u;
    FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v23, 0LL, &v49, v53);
    if ( SLODWORD(v53[0]) >= 0 )
      FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v23, 0LL, &MdlChain, v53);
    if ( MdlChain )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
    if ( v49 )
      CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v49);
    *(_DWORD *)(a1 + 8) &= ~0x4000000u;
    NtfsNormalizeAndCleanupTransaction(a1, v53);
    *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v23, 0);
    if ( *(_DWORD *)(a1 + 16) == -1073741432 )
      *(_DWORD *)(a1 + 384) = 13;
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    if ( *(_DWORD *)(v8 + 436) )
      NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v23, 1);
    a4->QuadPart += v23;
    if ( a4->QuadPart == *(_QWORD *)(v8 + 32) )
      return v19;
    NtfsUnlockFsRtlHeader(a1, v8);
    v26 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v26 = *v11;
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
    v13 = a7;
    *a7 = 0;
    v12 = v50;
    v10 = v52;
  }
  v19 = -1073741816;
LABEL_40:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1185164LL);
  NtfsUnlockFsRtlHeader(a1, v8);
  if ( *(_WORD *)v8 != 1794 )
    v8 = *v11;
  ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
  *v13 = 0;
  return v19;
}
