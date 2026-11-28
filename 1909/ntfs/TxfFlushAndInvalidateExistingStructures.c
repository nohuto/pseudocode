/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C002BFE4
 * Callers:
 *     TxfShutdownRm @ 0x1C01540A0 (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00DB330 (NtfsFindIndexEntry.c)
 *     NtfsReleaseFcbTable @ 0x1C00E9DE4 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00E9FC0 (NtfsAcquireFcbTableShared.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C014329C (NtfsCoherencyFlushAndPurgeCache.c)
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
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // r10
  __int64 v29; // rax
  __int64 *j; // r15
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
  int v48; // eax
  PVOID v49; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // [rsp+20h] [rbp-1B8h]
  char v54; // [rsp+40h] [rbp-198h]
  char v55; // [rsp+40h] [rbp-198h]
  char v56[4]; // [rsp+44h] [rbp-194h] BYREF
  __int64 v57; // [rsp+48h] [rbp-190h]
  NTSTATUS Status; // [rsp+50h] [rbp-188h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-180h]
  __int64 v60; // [rsp+60h] [rbp-178h]
  char v61[8]; // [rsp+68h] [rbp-170h] BYREF
  _QWORD *v62; // [rsp+70h] [rbp-168h]
  PVOID Bcb; // [rsp+78h] [rbp-160h] BYREF
  __int64 v64; // [rsp+80h] [rbp-158h] BYREF
  __int64 v65; // [rsp+88h] [rbp-150h]
  __int64 v66; // [rsp+90h] [rbp-148h]
  _QWORD v67[5]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v68[96]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v69[16]; // [rsp+120h] [rbp-B8h] BYREF

  v67[3] = a1;
  v7 = a5;
  v62 = a5;
  v67[2] = a5;
  v8 = 0LL;
  v57 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v60 = v9;
  v66 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v56[0] = 0;
  memset(v69, 0, 0x74uLL);
  v69[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v69[8]) = 5;
  *(_QWORD *)((char *)&v69[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v69[9]) = aTops[4];
  memset(v68, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v11 = NtfsFindIndexEntry(a1, a2, (unsigned int)v69, 0LL, (__int64)&Bcb, (__int64)v67, 0LL) & 1;
  v13 = 8 * v11;
  v54 = 8 * v11;
  if ( !v11 )
    goto LABEL_7;
  v14 = *(_QWORD *)v67[0];
  v67[4] = *(_QWORD *)v67[0];
  v15 = *(_QWORD *)(a2 + 168);
  v16 = *(_QWORD *)(v15 + 312);
  if ( !v16 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 96) + 6224LL);
  Fcb = NtfsCreateFcb(a1, v9, v16, v14, 32, (__int64)v61);
  v8 = Fcb;
  v57 = Fcb;
  v13 |= 1u;
  v54 = v13;
  if ( (v61[0] & 1) != 0 )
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
    }
    v18 = v60;
    NtfsAcquireFcbTableShared(v21, v60);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v23, v60);
    v13 = v22 & 0xFE;
    v54 = v13;
    v7 = v62;
    v8 = v57;
    if ( v62 )
      *v62 = v57;
    if ( *(_DWORD *)(v8 + 20) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653256LL);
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
        v55 = v28 | 0x10;
        if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
        {
          v29 = *((_QWORD *)i + 34);
          if ( *(_QWORD *)(v29 + 24) )
          {
            LOBYTE(v53) = 0;
            v34 = NtfsFlushUserStream(a1, i, 0LL, 0LL, v53);
            v35 = v34;
            Status = v34;
            v36 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v36 == -1073741432 || v36 == -1073741608 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v36, 2653293LL);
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
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653309LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
            LOBYTE(v37) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)i, 0, v37, 1, 1);
            v29 = *((_QWORD *)i + 34);
          }
          if ( *(_QWORD *)(v29 + 16) )
          {
            LODWORD(v64) = 0;
            v65 = 0LL;
            NtfsCoherencyFlushAndPurgeCache(v27, i, 0LL, 0LL, &v64, 0);
            if ( (int)v64 < 0 )
            {
              if ( (_DWORD)v64 == -1073741801
                || (v43 = (unsigned int)(v64 + 1073741697), (unsigned int)v43 <= 0x22)
                && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( (_DWORD)v64 == -1072037845
                     || (_DWORD)v64 == -1073741202
                     || (_DWORD)v64 == -1073741435
                     || (_DWORD)v64 == -1073741496
                     || (v45 = (unsigned int)(v64 + 1073741667), (unsigned int)v45 <= 0x23)
                     && (v46 = 0x800000041LL, _bittest64(&v46, v45))
                     || (unsigned int)(v64 + 1073741811) <= 0x15 && (v47 = 2097219, _bittest(&v47, v64 + 1073741811))
                     || (_DWORD)v64 == -2147483626
                     || (_DWORD)v64 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              if ( NtfsStatusDebugFlags && (_DWORD)v64 )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 2653333LL);
              ExRaiseStatus(v64);
            }
          }
          if ( *(_DWORD *)(a1 + 24) )
            NtfsCheckpointCurrentTransaction(a1, v26);
        }
        *((_DWORD *)i + 124) |= 0x40u;
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
        v13 = v55 & 0xEF;
        v54 = v55 & 0xEF;
        v8 = v57;
      }
      *(_DWORD *)(v8 + 4) |= 1u;
      *(_DWORD *)(v8 + 4) &= ~0x20000u;
      for ( j = *(__int64 **)(v8 + 48); ; j = (__int64 *)*j )
      {
        v67[1] = j;
        if ( j == (__int64 *)(v8 + 48) )
          break;
        NtfsRemovePrefix(j - 7);
        v48 = *((_DWORD *)j - 13);
        if ( (v48 & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(j - 1) + 96) + 4904LL, *((unsigned int *)j + 32), j - 7);
          *((_DWORD *)j + 32) = 0;
          *((_DWORD *)j - 13) &= ~0x20u;
          v48 = *((_DWORD *)j - 13);
        }
        *((_DWORD *)j - 13) = v48 | 2;
        *((_DWORD *)j + 31) = 0;
        *((_DWORD *)j + 25) = 0;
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
      v18 = v60;
    }
  }
  else
  {
LABEL_7:
    v18 = v60;
  }
  NtfsCleanupAttributeContext(v12, v68);
  v49 = Bcb;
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
    v52 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v52 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
  }
  if ( (v13 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( (v13 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v49, v18);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v51, v18);
  }
  return (unsigned int)Status;
}
