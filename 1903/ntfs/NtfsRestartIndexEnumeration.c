/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00FE668
 * Callers:
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C0102690 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C00156D0 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00FFDF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     NtfsFileNameIsInExpression @ 0x1C0146BBC (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C014B70C (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01D53E0 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C02386F4 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        unsigned __int16 **a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rdx
  char v14; // di
  PSLIST_ENTRY v15; // r15
  char v16; // r15
  __int64 v17; // r13
  bool v18; // r12
  __int64 v19; // rax
  char v20; // r9
  __int64 v21; // r11
  char v22; // cl
  unsigned __int16 *v23; // r15
  unsigned int v24; // eax
  void *v25; // rcx
  unsigned __int16 *v26; // rax
  char NextIndexEntry; // r15
  __int64 v28; // r12
  bool v29; // zf
  __int64 *v30; // r12
  __int64 v31; // rax
  __int64 v32; // r9
  unsigned __int8 (__fastcall *v33)(PCWCH, __int64, __int64 *, __int64); // r10
  __int64 OtherFileName; // r12
  __int64 QueryFileName; // rax
  __int64 v36; // r9
  char IsEqual; // al
  __int64 v38; // rax
  char v39; // al
  int v40; // r9d
  char v41; // r15
  __int64 v42; // rcx
  __int64 v43; // rax
  ULONG v44; // edx
  char v45; // r8
  char v46; // r9
  __int64 v48; // rax
  char v49; // [rsp+28h] [rbp-260h]
  __int64 v50; // [rsp+28h] [rbp-260h]
  int NextFlag; // [rsp+38h] [rbp-250h]
  int v52; // [rsp+50h] [rbp-238h]
  char v53; // [rsp+61h] [rbp-227h]
  char v54; // [rsp+62h] [rbp-226h]
  char v55; // [rsp+63h] [rbp-225h]
  char v56; // [rsp+66h] [rbp-222h] BYREF
  char v57; // [rsp+67h] [rbp-221h]
  int v58; // [rsp+68h] [rbp-220h] BYREF
  __int64 v59; // [rsp+70h] [rbp-218h] BYREF
  __int64 v60; // [rsp+78h] [rbp-210h]
  PCWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v62; // [rsp+88h] [rbp-200h]
  __int64 v63; // [rsp+90h] [rbp-1F8h]
  __int64 v64; // [rsp+98h] [rbp-1F0h]
  __int64 v65; // [rsp+A0h] [rbp-1E8h]
  __int64 v66; // [rsp+A8h] [rbp-1E0h]
  __int64 v67; // [rsp+B0h] [rbp-1D8h] BYREF
  unsigned __int16 **v68; // [rsp+B8h] [rbp-1D0h]
  __int64 v69; // [rsp+C0h] [rbp-1C8h]
  __int64 v70[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v60 = a4;
  v65 = a1;
  v63 = a2;
  v69 = a3;
  v68 = a7;
  v66 = a8;
  v62 = a9;
  memset(v70, 0, sizeof(v70));
  UpcaseTable = *(PCWCH *)(*(_QWORD *)(a1 + 96) + 776LL);
  v54 = 0;
  v55 = 0;
  v13 = *(_QWORD *)(a2 + 136);
  if ( v13 )
  {
    NtfsReinitializeIndexContext(a1, v13);
    v14 = 1;
    v16 = a5;
  }
  else
  {
    v14 = 1;
    ++dword_1C00940D4;
    v15 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v15 )
    {
      ++dword_1C00940D8;
      v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00940F0)(
                            (unsigned int)dword_1C00940E4,
                            (unsigned int)dword_1C00940EC,
                            (unsigned int)dword_1C00940E8);
    }
    *(_QWORD *)(a2 + 136) = v15;
    memset(&v15[5].Next + 1, 0, 0x118uLL);
    memset(v15, 0, 0x58uLL);
    v15[6].Next = v15 + 7;
    *((_WORD *)&v15[20].Next + 4) = 3;
    v55 = 1;
    v16 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v17 = *(_QWORD *)(a2 + 136);
  v64 = v17;
  FindFirstIndexEntry(a1, a3, a4, v17);
  v18 = (*(_DWORD *)(a3 + 496) & 4) != 0
     || ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 656)])(a4) != 0;
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v55 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, v16, v17, 0, 0LL);
    v59 = 0LL;
    if ( NextIndexEntry )
      v59 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v49 = v18;
      v28 = v60;
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          a1,
                                          *(_QWORD *)(a1 + 392),
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          v60,
                                          v49,
                                          a5,
                                          0,
                                          (__int64)&v59,
                                          (__int64)&v58,
                                          v62)
                    && !v58;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
    }
    else
    {
      v28 = v60;
    }
    v29 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_71;
    if ( v28 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 656) == 1LL )
    {
      v30 = (__int64 *)v59;
      if ( (unsigned __int8)((*(_BYTE *)(v59 + 81) & 3) - 1) <= 1u )
      {
        if ( (*(_BYTE *)(v59 + 81) & 2) != 0
          || (v31 = NtfsGetQueryFileName(a2), LOBYTE(v32) = a5, !v33(UpcaseTable, v31, v30, v32)) )
        {
          v67 = *v30;
          memset(v70, 0, sizeof(v70));
          v70[12] = (__int64)&v70[14];
          LOWORD(v70[41]) = 3;
          v54 = 1;
          OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v70, v66, (__int64)&v56);
          NextIndexEntry = OtherFileName != 0;
          if ( !OtherFileName )
          {
            if ( v56 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1313104LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313104LL);
            }
            v29 = OtherFileName == 0;
            goto LABEL_71;
          }
          if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          {
            QueryFileName = NtfsGetQueryFileName(a2);
            LOBYTE(v36) = a5;
            IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v36);
          }
          else
          {
            NtfsGetQueryFileName(a2);
            IsEqual = NtfsFileNameIsEqual(UpcaseTable);
          }
          if ( IsEqual )
          {
            NtfsReinitializeIndexContext(a1, v17);
            FindFirstIndexEntry(a1, a3, OtherFileName, v17);
            v38 = *(_QWORD *)(a2 + 80);
            if ( v38 )
            {
              *(_QWORD *)(v38 + 16) = 0LL;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
            }
            v39 = FindNextIndexEntry(a1, a3, 0, v17, 0, 0LL);
            v41 = v39;
            if ( *(_QWORD *)(a2 + 80) )
            {
              v59 = 0LL;
              if ( v39 )
                v59 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
              ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
              v41 = TxfFilterDirectoryQuery(
                      a1,
                      *(_QWORD *)(a1 + 392),
                      *(_QWORD *)(a3 + 512),
                      a2,
                      OtherFileName,
                      0,
                      0,
                      0,
                      (__int64)&v59,
                      (__int64)&v58,
                      v62);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
            }
            v29 = v41 == 0;
            if ( !v41 )
            {
              LOBYTE(NextFlag) = *(_WORD *)(a3 + 248) >> 1;
              NtfsAttachCorruption_Connect(
                a1,
                *(_DWORD *)(a3 + 168) + 8,
                1313211,
                v40,
                *(_QWORD *)(a3 + 168) + 8LL,
                v50,
                *(_DWORD *)(a3 + 240),
                NextFlag,
                *(void **)(a3 + 256),
                *(_QWORD *)(a3 + 168) + 8LL,
                v52,
                (__int64)&v67);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409BBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1313211LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313211LL);
            }
            goto LABEL_71;
          }
        }
      }
    }
    v29 = NextIndexEntry == 0;
LABEL_71:
    a6 = !v29;
    goto LABEL_13;
  }
  if ( v18 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v17 = v64;
  }
LABEL_13:
  v58 = 0;
  do
  {
    v57 = 0;
    if ( a6 )
    {
      v42 = *(_QWORD *)(a2 + 80);
      if ( v42 )
      {
        a6 = *(_BYTE *)(v42 + 48);
        v57 = *(_BYTE *)(v42 + 49);
      }
    }
    NtfsGetQueryFileName(a2);
    v22 = FindNextIndexEntry(a1, a3, v20, v17, a6, v21);
    v23 = 0LL;
    v59 = 0LL;
    if ( v22 )
    {
      v23 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 304) + 24LL);
      v59 = (__int64)v23;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v43 = NtfsGetQueryFileName(a2);
      v53 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v43,
              v45,
              v46,
              v44,
              (__int64)&v59,
              (__int64)&v58,
              v62);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v23 = (unsigned __int16 *)v59;
      v22 = v53;
    }
    a6 = 1;
  }
  while ( v58 );
  if ( v22 )
  {
    v24 = v23[4];
    if ( *(_DWORD *)(a2 + 160) < v24 )
    {
      v25 = *(void **)(a2 + 168);
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        LOWORD(v24) = v23[4];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v24 + 16LL, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v23[4] + 16;
    }
    v26 = *(unsigned __int16 **)(a2 + 168);
    if ( v23 != v26 )
    {
      memmove(*(void **)(a2 + 168), v23, v23[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v26 = *(unsigned __int16 **)(a2 + 168);
    }
    *v68 = v26;
  }
  else
  {
    v14 = 0;
  }
  if ( v54 )
    NtfsCleanupIndexContext(a1, v70);
  if ( !v14 )
  {
    v48 = *(_QWORD *)(a2 + 168);
    if ( v48 )
      *(_WORD *)(v48 + 8) = 0;
  }
  return v14;
}
