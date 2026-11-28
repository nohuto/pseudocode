/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002C05C
 * Callers:
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C0100360 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C012A160 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsReleaseFcbTable @ 0x1C0145EF0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0145F14 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r12
  char v11; // al
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 Fcb; // rax
  __int64 v18; // r13
  char v19; // al
  char v20; // si
  __int64 v21; // rcx
  char v22; // di
  __int64 v23; // rcx
  __int64 v24; // rdx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v26; // rcx
  char v27; // r10
  __int64 v28; // rax
  __int64 *j; // r15
  __int64 v30; // rcx
  char v31; // r15
  char v32; // r15
  NTSTATUS v33; // eax
  NTSTATUS v34; // edx
  unsigned int v35; // r9d
  int v36; // r9d
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // r8
  int v41; // eax
  unsigned __int64 v42; // rax
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  __int64 v45; // r8
  int v46; // eax
  int v47; // eax
  PVOID v48; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // [rsp+20h] [rbp-1B8h]
  char v53; // [rsp+40h] [rbp-198h]
  char v54; // [rsp+40h] [rbp-198h]
  char v55[4]; // [rsp+44h] [rbp-194h] BYREF
  __int64 v56; // [rsp+48h] [rbp-190h]
  NTSTATUS Status; // [rsp+50h] [rbp-188h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-180h]
  __int64 v59; // [rsp+60h] [rbp-178h]
  char v60[8]; // [rsp+68h] [rbp-170h] BYREF
  _QWORD *v61; // [rsp+70h] [rbp-168h]
  PVOID Bcb; // [rsp+78h] [rbp-160h] BYREF
  __int64 v63; // [rsp+80h] [rbp-158h] BYREF
  __int64 v64; // [rsp+88h] [rbp-150h]
  __int64 v65; // [rsp+90h] [rbp-148h]
  _QWORD v66[5]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v67[96]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v68[16]; // [rsp+120h] [rbp-B8h] BYREF

  v66[3] = a1;
  v7 = a5;
  v61 = a5;
  v66[2] = a5;
  v8 = 0LL;
  v56 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v59 = v9;
  v65 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v55[0] = 0;
  memset(v68, 0, 0x74uLL);
  v68[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v68[8]) = 5;
  *(_QWORD *)((char *)&v68[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v68[9]) = aTops[4];
  memset(v67, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v11 = NtfsFindIndexEntry(a1, a2, (unsigned int)v68, 0LL, (__int64)&Bcb, (__int64)v66, 0LL) & 1;
  v13 = 8 * v11;
  v53 = 8 * v11;
  if ( !v11 )
    goto LABEL_7;
  v14 = *(_QWORD *)v66[0];
  v66[4] = *(_QWORD *)v66[0];
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 312);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 96) + 6224LL);
  Fcb = NtfsCreateFcb(a1, v9, v16, v14, 32, (__int64)v60);
  v8 = Fcb;
  v56 = Fcb;
  v13 |= 1u;
  v53 = v13;
  if ( (v60[0] & 1) != 0 )
  {
    if ( *(_QWORD *)(Fcb + 112) )
      v13 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0) & 1);
    v19 = NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2);
    v20 = v13 | (4 * (v19 & 1));
    LOBYTE(v21) = v20 & 6;
    if ( (v20 & 6) == 4 )
    {
      v20 = v13 | (4 * (v19 & 1));
      if ( *(_QWORD *)(v8 + 112) )
        v20 = (v13 | (4 * (v19 & 1))) ^ ((v13 | (4 * (v19 & 1))) ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v8, 0))) & 2;
    }
    if ( (v20 & 4) == 0 || (v22 = v20, (v20 & 2) == 0) && (v22 = v20, *(_QWORD *)(v8 + 112)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      if ( (v20 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v56, 0);
        v20 &= ~4u;
      }
      v31 = v20;
      if ( (v20 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v56, 1u);
        v31 = v20 | 2;
      }
      NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
      v32 = v31 | 4;
      v22 = v32;
      if ( (v32 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        NtfsReleaseFcbEx(a1, v56, 0);
        NtfsAcquirePagingResourceExclusive(a1, v56, 1u);
        NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
        v22 = v32 & 0xF9 | 6;
      }
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      v8 = v56;
    }
    v18 = v59;
    NtfsAcquireFcbTableShared(v21, v59);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v23, v59);
    v13 = v22 & 0xFE;
    v53 = v13;
    v7 = v61;
    v8 = v56;
    if ( v61 )
      *v61 = v56;
    if ( *(_DWORD *)(v8 + 20) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653245LL);
      Status = -1073741757;
      v8 = v56;
      v10 = (__int64)i;
    }
    else
    {
      v24 = 0LL;
      for ( i = 0LL; ; v24 = (__int64)i )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v8, v24, 0);
        v10 = (__int64)NextChildScb;
        i = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedAdd(NextChildScb + 49, 1u);
        v54 = v27 | 0x10;
        if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
        {
          v28 = *((_QWORD *)i + 34);
          if ( *(_QWORD *)(v28 + 24) )
          {
            LOBYTE(v52) = 0;
            v33 = NtfsFlushUserStream(a1, i, 0LL, 0LL, v52);
            v34 = v33;
            Status = v33;
            v35 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
            if ( v35 == -1073741432 || v35 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v35, 2653282LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL));
            }
            if ( v33 < 0 )
            {
              if ( v33 == -1073741801
                || (v37 = (unsigned int)(v33 + 1073741697), (unsigned int)v37 <= 0x22)
                && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v34 == -1072037845
                     || v34 == -1073741202
                     || v34 == -1073741435
                     || v34 == -1073741496
                     || (v39 = (unsigned int)(v34 + 1073741667), (unsigned int)v39 <= 0x23)
                     && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                     || (unsigned int)(v34 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v34 + 1073741811))
                     || v34 == -2147483626
                     || v34 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653298LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
            LOBYTE(v36) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)i, 0, v36, 1, 1);
            v28 = *((_QWORD *)i + 34);
          }
          if ( *(_QWORD *)(v28 + 16) )
          {
            LODWORD(v63) = 0;
            v64 = 0LL;
            NtfsCoherencyFlushAndPurgeCache(v26, i, 0LL, 0LL, &v63, 0);
            if ( (int)v63 < 0 )
            {
              if ( (_DWORD)v63 == -1073741801
                || (v42 = (unsigned int)(v63 + 1073741697), (unsigned int)v42 <= 0x22)
                && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( (_DWORD)v63 == -1072037845
                     || (_DWORD)v63 == -1073741202
                     || (_DWORD)v63 == -1073741435
                     || (_DWORD)v63 == -1073741496
                     || (v44 = (unsigned int)(v63 + 1073741667), (unsigned int)v44 <= 0x23)
                     && (v45 = 0x800000041LL, _bittest64(&v45, v44))
                     || (unsigned int)(v63 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v63 + 1073741811))
                     || (_DWORD)v63 == -2147483626
                     || (_DWORD)v63 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags && (_DWORD)v63 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v63, 2653322LL);
              ExRaiseStatus(v63);
            }
          }
          if ( *(_DWORD *)(a1 + 20) )
            NtfsCheckpointCurrentTransaction(a1);
        }
        *((_DWORD *)i + 124) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
        v13 = v54 & 0xEF;
        v53 = v54 & 0xEF;
        v8 = v56;
      }
      *(_DWORD *)(v8 + 4) |= 1u;
      *(_DWORD *)(v8 + 4) &= ~0x20000u;
      for ( j = *(__int64 **)(v8 + 48); ; j = (__int64 *)*j )
      {
        v66[1] = j;
        if ( j == (__int64 *)(v8 + 48) )
          break;
        NtfsRemovePrefix(j - 7);
        v47 = *((_DWORD *)j - 13);
        if ( (v47 & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(j - 1) + 96) + 4904LL, *((unsigned int *)j + 32), j - 7);
          *((_DWORD *)j + 32) = 0;
          *((_DWORD *)j - 13) &= ~0x20u;
          v47 = *((_DWORD *)j - 13);
        }
        *((_DWORD *)j - 13) = v47 | 2;
        *((_DWORD *)j + 31) = 0;
        *((_DWORD *)j + 25) = 0;
      }
      if ( (v13 & 2) != 0 )
      {
        v30 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v30 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
        v13 &= ~2u;
        v53 = v13;
      }
      NtfsTeardownStructures(a1, v8, (__int64)v55);
      v7 = v61;
      if ( v55[0] )
      {
        if ( v61 )
          *v61 = 0LL;
        v13 &= ~4u;
        v53 = v13;
      }
      v18 = v59;
    }
  }
  else
  {
LABEL_7:
    v18 = v59;
  }
  NtfsCleanupAttributeContext(v12, v67);
  v48 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v13 & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v56;
    v13 = v53;
  }
  if ( (v13 & 2) != 0 )
  {
    v51 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v51 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
  }
  if ( (v13 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v48, v18);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v50, v18);
  }
  return (unsigned int)Status;
}
