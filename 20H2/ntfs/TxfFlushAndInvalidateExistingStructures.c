/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002EEC8
 * Callers:
 *     TxfShutdownRm @ 0x1C0167CC0 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsFindIndexEntry @ 0x1C00DE1C0 (NtfsFindIndexEntry.c)
 *     NtfsFlushUserStream @ 0x1C0115FB8 (NtfsFlushUserStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C0116148 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01306C0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C01308A0 (NtfsReleaseFcbTable.c)
 *     NtfsRemoveHashEntry @ 0x1C0136B90 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0136EF0 (NtfsRemovePrefix.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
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
  char v19; // r15
  char v20; // si
  __int64 v21; // rcx
  char v22; // di
  __int64 v23; // rcx
  __int64 v24; // rdx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v26; // rcx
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
  NTSTATUS v48; // ecx
  _QWORD *v49; // rbx
  PVOID v50; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  char v54; // [rsp+40h] [rbp-198h]
  char v55; // [rsp+40h] [rbp-198h]
  char v56[4]; // [rsp+44h] [rbp-194h] BYREF
  __int64 v57; // [rsp+48h] [rbp-190h]
  NTSTATUS Status; // [rsp+50h] [rbp-188h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-180h]
  int v60; // [rsp+60h] [rbp-178h] BYREF
  __int64 v61; // [rsp+68h] [rbp-170h]
  _QWORD *v62; // [rsp+70h] [rbp-168h]
  PVOID Bcb; // [rsp+78h] [rbp-160h] BYREF
  NTSTATUS v64[4]; // [rsp+80h] [rbp-158h] BYREF
  __int64 v65; // [rsp+90h] [rbp-148h] BYREF
  _QWORD *v66; // [rsp+98h] [rbp-140h]
  __int64 v67; // [rsp+A0h] [rbp-138h]
  _QWORD *v68; // [rsp+A8h] [rbp-130h]
  __int64 v69; // [rsp+B0h] [rbp-128h]
  __int64 v70; // [rsp+B8h] [rbp-120h]
  _BYTE v71[96]; // [rsp+C0h] [rbp-118h] BYREF
  int v72[29]; // [rsp+120h] [rbp-B8h] BYREF

  v69 = a1;
  v7 = a5;
  v62 = a5;
  v68 = a5;
  v8 = 0LL;
  v57 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v61 = v9;
  v67 = v9;
  v65 = 0LL;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  *(_OWORD *)v64 = 0LL;
  v56[0] = 0;
  memset(v72, 0, sizeof(v72));
  *(_QWORD *)v72 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v72[16]) = 5;
  *(_QWORD *)((char *)&v72[16] + 2) = *(_QWORD *)L"$Tops";
  HIWORD(v72[18]) = aTops[4];
  memset(v71, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v11 = NtfsFindIndexEntry(a1, a2, (int)v72, 0LL, (__int64)&Bcb, (__int64)&v65, 0LL) & 1;
  v13 = 8 * v11;
  v54 = 8 * v11;
  if ( !v11 )
    goto LABEL_7;
  v60 = 0;
  v14 = *(_QWORD *)v65;
  v70 = *(_QWORD *)v65;
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 312);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 96) + 6296LL);
  Fcb = NtfsCreateFcb(a1, v9, v16, v14, 32, (__int64)&v60);
  v8 = Fcb;
  v57 = Fcb;
  v13 |= 1u;
  v54 = v13;
  if ( (v60 & 1) != 0 )
  {
    if ( *(_QWORD *)(Fcb + 112) )
      v13 |= 2 * (NtfsAcquirePagingResourceExclusive(a1, Fcb, 0) & 1);
    v19 = v13 | (4 * (NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2) & 1));
    v20 = v19;
    LOBYTE(v21) = v19 & 6;
    if ( (v19 & 6) == 4 && *(_QWORD *)(v8 + 112) )
      v20 = v19 ^ (v19 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v8, 0))) & 2;
    if ( (v20 & 4) == 0 || (v22 = v20, (v20 & 2) == 0) && *(_QWORD *)(v8 + 112) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      if ( (v20 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, v57, 0);
        v20 &= ~4u;
      }
      v32 = v20;
      if ( (v20 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v57, 1u);
        v32 = v20 | 2;
      }
      NtfsAcquireExclusiveFcb(a1, v57, 0LL, 0);
      v33 = v32 | 4;
      v22 = v33;
      if ( (v33 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        NtfsReleaseFcbEx(a1, v57, 0);
        NtfsAcquirePagingResourceExclusive(a1, v57, 1u);
        NtfsAcquireExclusiveFcb(a1, v57, 0LL, 0);
        v22 = v33 & 0xF9 | 6;
      }
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      v8 = v57;
      v7 = v62;
    }
    v18 = v61;
    NtfsAcquireFcbTableShared(v21, v61);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v23, v18);
    v13 = v22 & 0xFE;
    v54 = v13;
    v8 = v57;
    if ( v7 )
      *v7 = v57;
    if ( *(_DWORD *)(v8 + 20) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653294LL);
      Status = -1073741757;
      v8 = v57;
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
        v55 = v27 | 0x10;
        if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
        {
          v28 = *((_QWORD *)i + 34);
          if ( *(_QWORD *)(v28 + 24) )
          {
            v34 = NtfsFlushUserStream(a1, (_DWORD)i, 0, 0, 0);
            v35 = v34;
            Status = v34;
            v36 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v36 == -1073741432 || v36 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags && v36 - 298 > 1 && v36 != -1073741608 && v36 + 2147483643 > 1 )
                NtfsStatusTraceAndDebugInternal(a1, v36, 2653331LL);
              ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL));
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
              if ( NtfsStatusDebugFlags
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741802
                && (unsigned int)(Status + 2147483643) > 1
                && Status != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653347LL);
              }
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
            LOBYTE(v37) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)i, 0, v37, 1, 1);
            v28 = *((_QWORD *)i + 34);
          }
          if ( *(_QWORD *)(v28 + 16) )
          {
            v64[0] = 0;
            *(_QWORD *)&v64[2] = 0LL;
            NtfsCoherencyFlushAndPurgeCache(a1, i, 0LL, 0LL, v64, 0);
            if ( v64[0] < 0 )
            {
              if ( v64[0] == -1073741801
                || (v43 = (unsigned int)(v64[0] + 1073741697), (unsigned int)v43 <= 0x22)
                && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v64[0] == -1072037845
                     || v64[0] == -1073741202
                     || v64[0] == -1073741435
                     || v64[0] == -1073741496
                     || (v45 = (unsigned int)(v64[0] + 1073741667), (unsigned int)v45 <= 0x23)
                     && (v46 = 0x800000041LL, _bittest64(&v46, v45))
                     || (unsigned int)(v64[0] + 1073741811) <= 0x15
                     && (v47 = 2097219, _bittest(&v47, v64[0] + 1073741811))
                     || v64[0] == -2147483626
                     || v64[0] == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v48 = v64[0];
              if ( NtfsStatusDebugFlags
                && v64[0] != 294
                && v64[0]
                && (unsigned int)(v64[0] - 298) > 1
                && v64[0] < 0xFFFFFFED
                && v64[0] != -1073741608
                && v64[0] != -1073741802
                && (unsigned int)(v64[0] + 2147483643) > 1
                && v64[0] != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64[0], 2653371LL);
                v48 = v64[0];
              }
              ExRaiseStatus(v48);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
            NtfsCheckpointCurrentTransaction(a1);
        }
        *((_DWORD *)i + 124) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
        v13 = v55 & 0xEF;
        v54 = v55 & 0xEF;
        v8 = v57;
      }
      *(_DWORD *)(v8 + 4) |= 1u;
      *(_DWORD *)(v8 + 4) &= ~0x20000u;
      v29 = v8 + 48;
      v30 = *(_QWORD **)(v8 + 48);
      while ( 1 )
      {
        v66 = v30;
        if ( v30 == (_QWORD *)v29 )
          break;
        v49 = v30 - 7;
        NtfsRemovePrefix(v26, v30 - 7);
        if ( (*((_DWORD *)v49 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(v49[6] + 96LL) + 4976LL, *((unsigned int *)v49 + 46), v49);
          *((_DWORD *)v49 + 46) = 0;
          if ( (*((_DWORD *)v49 + 1) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)v49 + 1, 0xFFFFFFDF);
        }
        if ( (*((_DWORD *)v49 + 1) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)v49 + 1, 2u);
        *((_DWORD *)v49 + 45) = 0;
        *((_DWORD *)v49 + 39) = 0;
        v30 = (_QWORD *)*v66;
        v8 = v57;
        v10 = (__int64)i;
        v13 = v54;
      }
      if ( (v13 & 2) != 0 )
      {
        v31 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v31 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
        v13 &= ~2u;
        v54 = v13;
      }
      NtfsTeardownStructures(a1, v8, (__int64)v56);
      v7 = v62;
      if ( v56[0] )
      {
        if ( v62 )
          *v62 = 0LL;
        v13 &= ~4u;
        v54 = v13;
      }
      v18 = v61;
    }
  }
  else
  {
LABEL_7:
    v18 = v61;
  }
  NtfsCleanupAttributeContext(v12, v71);
  v50 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v13 & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v57;
    v13 = v54;
  }
  if ( (v13 & 2) != 0 )
  {
    v53 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v53 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
  }
  if ( (v13 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v50, v18);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v52, v18);
  }
  return (unsigned int)Status;
}
