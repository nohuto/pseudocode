/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002AF70
 * Callers:
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00BB660 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010880C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int32 v9; // esi
  __int64 v10; // r12
  char v11; // al
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 Fcb; // rax
  char v18; // r15
  char v19; // si
  __int64 v20; // rcx
  char v21; // bl
  char v22; // r15
  char v23; // r15
  __int64 v24; // rcx
  _QWORD *v25; // r13
  __int64 v26; // r15
  volatile signed __int32 *NextChildScb; // rax
  __int64 v28; // rcx
  int v29; // r9d
  char v30; // r10
  char v31; // bl
  __int64 v32; // rax
  NTSTATUS v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // eax
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r15
  _QWORD *v47; // rax
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  PVOID v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v54; // [rsp+20h] [rbp-1C8h]
  char v55; // [rsp+40h] [rbp-1A8h]
  char v56[4]; // [rsp+44h] [rbp-1A4h] BYREF
  NTSTATUS Status; // [rsp+48h] [rbp-1A0h]
  __int64 v58; // [rsp+50h] [rbp-198h]
  volatile signed __int32 *v59; // [rsp+60h] [rbp-188h]
  _QWORD *v60; // [rsp+68h] [rbp-180h]
  char v61[8]; // [rsp+70h] [rbp-178h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-170h] BYREF
  _QWORD *v63; // [rsp+80h] [rbp-168h]
  __int64 v64; // [rsp+88h] [rbp-160h]
  __int64 v65; // [rsp+90h] [rbp-158h]
  NTSTATUS v66; // [rsp+98h] [rbp-150h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-148h]
  _QWORD v68[5]; // [rsp+A8h] [rbp-140h] BYREF
  _BYTE v69[96]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v70[16]; // [rsp+130h] [rbp-B8h] BYREF

  v68[2] = a1;
  v60 = a5;
  v68[1] = a5;
  v7 = 0LL;
  v58 = 0LL;
  v8 = *(_QWORD *)(a2 + 176);
  v64 = v8;
  v65 = v8;
  Bcb = 0LL;
  v9 = 0;
  Status = 0;
  v10 = 0LL;
  v59 = 0LL;
  v56[0] = 0;
  memset(v70, 0, 0x74uLL);
  v70[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v70[8]) = 5;
  *(_QWORD *)((char *)&v70[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v70[9]) = aTops[4];
  memset(v69, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v11 = NtfsFindIndexEntry(a1, a2, (unsigned int)v70, 0LL, (__int64)&Bcb, (__int64)v68, 0LL) & 1;
  v13 = 8 * v11;
  if ( !v11 )
    goto LABEL_102;
  v14 = *(_QWORD *)v68[0];
  v68[3] = *(_QWORD *)v68[0];
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 312);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 96) + 6224LL);
  Fcb = NtfsCreateFcb(a1, v8, v16, v14, 32, (__int64)v61);
  v7 = Fcb;
  v58 = Fcb;
  v13 |= 1u;
  if ( (v61[0] & 1) != 0 )
  {
    if ( *(_QWORD *)(Fcb + 112) )
      v13 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0) & 1);
    v18 = v13 | (4 * (NtfsAcquireExclusiveFcb(a1, v7, 0LL, 2) & 1));
    v19 = v18;
    LOBYTE(v20) = v18 & 6;
    if ( (v18 & 6) == 4 && *(_QWORD *)(v7 + 112) )
      v19 = v18 ^ (v18 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v7, 0))) & 2;
    if ( (v19 & 4) == 0 || (v21 = v19, (v19 & 2) == 0) && *(_QWORD *)(v7 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      if ( (v19 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v58, 0);
        v19 &= ~4u;
      }
      v22 = v19;
      if ( (v19 & 2) == 0 && *(_QWORD *)(v7 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v58, 1u);
        v22 = v19 | 2;
      }
      NtfsAcquireExclusiveFcb(a1, v58, 0LL, 0);
      v23 = v22 | 4;
      v21 = v23;
      if ( (v23 & 2) == 0 && *(_QWORD *)(v7 + 112) )
      {
        NtfsReleaseFcbEx(a1, v58, 0);
        NtfsAcquirePagingResourceExclusive(a1, v58, 1u);
        NtfsAcquireExclusiveFcb(a1, v58, 0LL, 0);
        v21 = v23 & 0xF9 | 6;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      v7 = v58;
    }
    NtfsAcquireFcbTableShared(v20, v64);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    NtfsReleaseFcbTable(v24, v64);
    v13 = v21 & 0xFE;
    v55 = v13;
    v25 = v60;
    v7 = v58;
    if ( v60 )
      *v60 = v58;
    if ( *(_DWORD *)(v7 + 20) )
    {
      v9 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653300LL);
      Status = -1073741757;
      v7 = v58;
      v10 = (__int64)v59;
    }
    else
    {
      v26 = 0LL;
      v59 = 0LL;
      v9 = Status;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v26, 0);
        v10 = (__int64)NextChildScb;
        v59 = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedIncrement(NextChildScb + 49);
        v31 = v30 | 0x10;
        v26 = (__int64)v59;
        if ( *((_DWORD *)v59 + 60) != 128 || (v59[124] & 0x40) != 0 )
        {
          v9 = Status;
        }
        else
        {
          v32 = *((_QWORD *)v59 + 34);
          if ( *(_QWORD *)(v32 + 24) )
          {
            LOBYTE(v54) = 0;
            v33 = NtfsFlushUserStream(a1, v59, 0LL, 0LL, v54);
            v9 = v33;
            Status = v33;
            v34 = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 16LL);
            if ( (_DWORD)v34 == -1073741432 || (_DWORD)v34 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v34, 2653337LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
            }
            if ( v33 < 0 )
            {
              if ( v33 == -1073741801
                || (v36 = (unsigned int)(v33 + 1073741697), (unsigned int)v36 <= 0x22)
                && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v9 == -1072037841
                     || v9 == -1072037845
                     || v9 == -1073741496
                     || v9 + 1073741811 <= 0x15 && (v38 = 2097219, _bittest(&v38, v9 + 1073741811))
                     || (v39 = v9 + 1073741667, (unsigned int)v39 <= 0x23)
                     && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                     || v9 == -1073741202
                     || v9 == -2147483626
                     || v9 == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653353LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v59, 0);
            LOBYTE(v35) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)v59, 0, v35, 1, 1);
            v32 = *((_QWORD *)v59 + 34);
          }
          else
          {
            v9 = Status;
          }
          if ( *(_QWORD *)(v32 + 16) )
          {
            v66 = 0;
            v67 = 0LL;
            NtfsCoherencyFlushAndPurgeCache(v28, v59, 0LL, 0LL, &v66, 0);
            if ( v66 < 0 )
            {
              if ( v66 == -1073741801
                || (v41 = (unsigned int)(v66 + 1073741697), (unsigned int)v41 <= 0x22)
                && (v42 = 0x408000001LL, _bittest64(&v42, v41)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v66 == -1072037841
                     || v66 == -1072037845
                     || v66 == -1073741496
                     || (unsigned int)(v66 + 1073741811) <= 0x15 && (v43 = 2097219, _bittest(&v43, v66 + 1073741811))
                     || (v44 = (unsigned int)(v66 + 1073741667), (unsigned int)v44 <= 0x23)
                     && (v45 = 0x800000041LL, _bittest64(&v45, v44))
                     || v66 == -1073741202
                     || v66 == -2147483626
                     || v66 == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags && v66 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v66, 2653377LL);
              ExRaiseStatus(v66);
            }
          }
          if ( *(_DWORD *)(a1 + 20) )
            NtfsCheckpointCurrentTransaction(a1);
        }
        *((_DWORD *)v59 + 124) |= 0x40u;
        NtfsDecrementScbCloseCount(v26);
        v13 = v31 & 0xEF;
        v55 = v13;
        v7 = v58;
      }
      *(_DWORD *)(v7 + 4) |= 1u;
      *(_DWORD *)(v7 + 4) &= ~0x20000u;
      v46 = v7 + 48;
      v47 = *(_QWORD **)(v7 + 48);
      while ( 1 )
      {
        v63 = v47;
        if ( v47 == (_QWORD *)v46 )
          break;
        v48 = v47 - 7;
        NtfsRemovePrefix(v47 - 7);
        if ( (*((_DWORD *)v48 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(*(_QWORD *)(v48[6] + 96LL) + 4888LL, *((unsigned int *)v48 + 46), v48);
          *((_DWORD *)v48 + 46) = 0;
          if ( (*((_DWORD *)v48 + 1) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v48 + 1, 0xFFFFFFDF);
        }
        if ( (*((_DWORD *)v48 + 1) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)v48 + 1, 2u);
        *((_DWORD *)v48 + 45) = 0;
        *((_DWORD *)v48 + 39) = 0;
        v47 = (_QWORD *)*v63;
        v7 = v58;
        v9 = Status;
        v10 = (__int64)v59;
        v13 = v55;
      }
      if ( (v13 & 2) != 0 )
      {
        v49 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v49 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
        v13 &= ~2u;
      }
      LOBYTE(v29) = *(_DWORD *)(a1 + 20) != 0;
      NtfsTeardownStructures(a1, v7, 0, v29, (__int64)v56);
      v25 = v60;
      if ( v56[0] )
      {
        if ( v60 )
          *v60 = 0LL;
        v13 &= ~4u;
      }
    }
  }
  else
  {
LABEL_102:
    v25 = v60;
  }
  NtfsCleanupAttributeContext(v12, v69);
  v50 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v13 & 0x10) != 0 )
    NtfsDecrementScbCloseCount(v10);
  if ( (v13 & 2) != 0 )
  {
    v51 = v7;
    if ( *(_WORD *)v7 != 1794 )
      v51 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
  }
  if ( (v13 & 4) != 0 && (!v25 || !*v25) )
    NtfsReleaseFcbEx(a1, v7, 0);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v50, v64);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
    NtfsReleaseFcbTable(v52, v64);
    return (unsigned __int32)Status;
  }
  return v9;
}
