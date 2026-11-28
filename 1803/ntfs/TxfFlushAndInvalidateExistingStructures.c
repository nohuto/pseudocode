/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002A988
 * Callers:
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00DCF08 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rsi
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
  int v26; // r9d
  char v27; // r10
  __int64 v28; // rax
  __int64 v29; // r15
  _QWORD *v30; // rax
  __int64 v31; // rcx
  char v32; // r15
  char v33; // r15
  NTSTATUS v34; // eax
  NTSTATUS v35; // edx
  unsigned int v36; // r9d
  int v37; // r9d
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rax
  __int64 v41; // r8
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // r8
  unsigned __int64 v45; // rax
  __int64 v46; // r8
  int v47; // eax
  volatile signed __int32 *v48; // rbx
  PVOID v49; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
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
  _QWORD *v63; // [rsp+80h] [rbp-158h]
  __int64 v64; // [rsp+88h] [rbp-150h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-148h] BYREF
  _QWORD v66[4]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v67[96]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v68[16]; // [rsp+120h] [rbp-B8h] BYREF

  v66[2] = a1;
  v7 = a5;
  v61 = a5;
  v66[1] = a5;
  v8 = 0LL;
  v56 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v59 = v9;
  v64 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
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
  v66[3] = *(_QWORD *)v66[0];
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 288);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 5944LL);
  Fcb = NtfsCreateFcb(a1, v9, v16, v14, 32, (__int64)v60);
  v8 = Fcb;
  v56 = Fcb;
  v13 |= 1u;
  v53 = v13;
  if ( (v60[0] & 1) != 0 )
  {
    if ( *(_QWORD *)(Fcb + 104) )
      v13 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0) & 1);
    v19 = NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2);
    v20 = v13 | (4 * (v19 & 1));
    LOBYTE(v21) = v20 & 6;
    if ( (v20 & 6) == 4 )
    {
      v20 = v13 | (4 * (v19 & 1));
      if ( *(_QWORD *)(v8 + 104) )
        v20 = (v13 | (4 * (v19 & 1))) ^ ((v13 | (4 * (v19 & 1))) ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v8, 0))) & 2;
    }
    if ( (v20 & 4) == 0 || (v22 = v20, (v20 & 2) == 0) && (v22 = v20, *(_QWORD *)(v8 + 104)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
      if ( (v20 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v56, 0LL);
        v20 &= ~4u;
      }
      v32 = v20;
      if ( (v20 & 2) == 0 && *(_QWORD *)(v8 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v56, 1u);
        v32 = v20 | 2;
      }
      NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
      v33 = v32 | 4;
      v22 = v33;
      if ( (v33 & 2) == 0 && *(_QWORD *)(v8 + 104) )
      {
        NtfsReleaseFcbEx(a1, v56, 0LL);
        NtfsAcquirePagingResourceExclusive(a1, v56, 1u);
        NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
        v22 = v33 & 0xF9 | 6;
      }
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      v8 = v56;
      v7 = v61;
    }
    v18 = v59;
    NtfsAcquireFcbTableShared(v21, v59);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v23, v59);
    v13 = v22 & 0xFE;
    v53 = v13;
    v8 = v56;
    if ( v7 )
      *v7 = v56;
    if ( *(_DWORD *)(v8 + 20) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653223LL);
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
            v34 = NtfsFlushUserStream(a1, (_DWORD)i, 0, 0, 0);
            v35 = v34;
            Status = v34;
            v36 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL);
            if ( v36 == -1073741432 || v36 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v36, 2653260LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL));
            }
            if ( v34 < 0 )
            {
              if ( v34 == -1073741801
                || (v38 = (unsigned int)(v34 + 1073741697), (unsigned int)v38 <= 0x22)
                && (v39 = 0x408000001LL, _bittest64(&v39, v38)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v35 == -1072037845
                     || v35 == -1073741202
                     || v35 == -1073741435
                     || v35 == -1073741496
                     || (v40 = (unsigned int)(v35 + 1073741667), (unsigned int)v40 <= 0x23)
                     && (v41 = 0x800000041LL, _bittest64(&v41, v40))
                     || (unsigned int)(v35 + 1073741811) <= 0x15 && (v42 = 2097219, _bittest(&v42, v35 + 1073741811))
                     || v35 == -2147483626
                     || v35 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653276LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
            LOBYTE(v37) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)i, 0, v37, 1, 1);
            v28 = *((_QWORD *)i + 34);
          }
          if ( *(_QWORD *)(v28 + 16) )
          {
            IoStatus.Status = 0;
            IoStatus.Information = 0LL;
            CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)i + 34) + 16LL), 0LL, 0, &IoStatus, 0);
            if ( IoStatus.Status < 0 )
            {
              if ( IoStatus.Status == -1073741801
                || (v43 = (unsigned int)(IoStatus.Status + 1073741697), (unsigned int)v43 <= 0x22)
                && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( IoStatus.Status == -1072037845
                     || IoStatus.Status == -1073741202
                     || IoStatus.Status == -1073741435
                     || IoStatus.Status == -1073741496
                     || (v45 = (unsigned int)(IoStatus.Status + 1073741667), (unsigned int)v45 <= 0x23)
                     && (v46 = 0x800000041LL, _bittest64(&v46, v45))
                     || (unsigned int)(IoStatus.Status + 1073741811) <= 0x15
                     && (v47 = 2097219, _bittest(&v47, IoStatus.Status + 1073741811))
                     || IoStatus.Status == -2147483626
                     || IoStatus.Status == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags && IoStatus.Status )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 2653300LL);
              ExRaiseStatus(IoStatus.Status);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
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
      v29 = v8 + 40;
      v30 = *(_QWORD **)(v8 + 40);
      while ( 1 )
      {
        v63 = v30;
        if ( v30 == (_QWORD *)v29 )
          break;
        v48 = (volatile signed __int32 *)(v30 - 7);
        NtfsRemovePrefix(v30 - 7);
        _InterlockedOr(v48 + 1, 2u);
        *((_DWORD *)v48 + 45) = 0;
        *((_DWORD *)v48 + 39) = 0;
        v30 = (_QWORD *)*v63;
        v8 = v56;
        v10 = (__int64)i;
        v13 = v53;
      }
      if ( (v13 & 2) != 0 )
      {
        v31 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v31 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 104));
        v13 &= ~2u;
        v53 = v13;
      }
      LOBYTE(v26) = *(_DWORD *)(a1 + 24) != 0;
      NtfsTeardownStructures(a1, v8, 0, v26, (__int64)v55);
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
  v49 = Bcb;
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
    v52 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v52 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 104));
  }
  if ( (v13 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcbEx(a1, v8, 0LL);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v49, v18);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v51, v18);
  }
  return (unsigned int)Status;
}
