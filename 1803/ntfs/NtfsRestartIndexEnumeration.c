/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C00D01A0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D4170 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetQueryFileName @ 0x1C000D820 (NtfsGetQueryFileName.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0119594 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0119780 (NtfsFileNameIsEqual.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D6F4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C0204468 (TxfFilterDirectoryQuery.c)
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
  int v9; // r12d
  char v13; // r15
  __int64 v14; // rdx
  char v15; // di
  PSLIST_ENTRY v16; // r15
  __int64 v17; // r13
  bool v18; // r12
  __int64 v19; // rax
  char NextIndexEntry; // r15
  __int64 v21; // r12
  bool v22; // zf
  __int64 *v23; // r12
  __int64 OtherFileName; // r12
  __int64 QueryFileName; // rdx
  __int64 v26; // r9
  char IsEqual; // al
  __int64 v28; // rax
  char v29; // al
  int v30; // r9d
  char v31; // r15
  __int64 v32; // rcx
  char v33; // r9
  __int64 v34; // r11
  char v35; // cl
  unsigned __int16 *v36; // r15
  __int64 v37; // rax
  ULONG v38; // edx
  char v39; // r8
  char v40; // r9
  unsigned int v41; // eax
  void *v42; // rcx
  unsigned __int16 *v43; // rax
  __int64 v44; // rax
  char v46; // [rsp+28h] [rbp-260h]
  __int64 v47; // [rsp+28h] [rbp-260h]
  int NextFlag; // [rsp+38h] [rbp-250h]
  int v49; // [rsp+50h] [rbp-238h]
  char v50; // [rsp+61h] [rbp-227h]
  char v51; // [rsp+62h] [rbp-226h]
  char v52; // [rsp+66h] [rbp-222h] BYREF
  char v53; // [rsp+67h] [rbp-221h]
  int v54; // [rsp+68h] [rbp-220h] BYREF
  __int64 v55; // [rsp+70h] [rbp-218h] BYREF
  __int64 v56; // [rsp+78h] [rbp-210h]
  PCWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v58; // [rsp+88h] [rbp-200h]
  __int64 v59; // [rsp+90h] [rbp-1F8h]
  __int64 v60; // [rsp+98h] [rbp-1F0h]
  __int64 v61; // [rsp+A0h] [rbp-1E8h]
  __int64 v62; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-1D8h]
  unsigned __int16 **v64; // [rsp+B8h] [rbp-1D0h]
  __int64 v65; // [rsp+C0h] [rbp-1C8h]
  __int64 v66[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v9 = a4;
  v56 = a4;
  v60 = a1;
  v59 = a2;
  v65 = a3;
  v64 = a7;
  v61 = a8;
  v58 = a9;
  UpcaseTable = *(PCWCH *)(*(_QWORD *)(a1 + 64) + 768LL);
  v51 = 0;
  v13 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    NtfsReinitializeIndexContext(a1, v14);
    v15 = 1;
  }
  else
  {
    v15 = 1;
    ++dword_1C008BF94;
    v16 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v16 )
    {
      ++dword_1C008BF98;
      v16 = (PSLIST_ENTRY)_guard_dispatch_icall_fptr();
    }
    *(_QWORD *)(a2 + 136) = v16;
    memset(v16, 0, 0x170uLL);
    v16[6].Next = v16 + 7;
    *((_WORD *)&v16[20].Next + 4) = 3;
    v13 = 1;
    if ( a5 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
      v13 = 1;
    }
  }
  v17 = *(_QWORD *)(a2 + 136);
  v63 = v17;
  FindFirstIndexEntry(a1, a3, v9, v17);
  v18 = (*(_DWORD *)(a3 + 496) & 4) != 0 || (unsigned __int8)_guard_dispatch_icall_fptr() != 0;
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v13 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, a5, v17, 0, 0LL);
    v55 = 0LL;
    if ( NextIndexEntry )
      v55 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL), 1u);
      v46 = v18;
      v21 = v56;
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          a1,
                                          *(_QWORD *)(a1 + 360),
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          v56,
                                          v46,
                                          a5,
                                          0,
                                          (__int64)&v55,
                                          (__int64)&v54,
                                          v58)
                    && !v54;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL));
    }
    else
    {
      v21 = v56;
    }
    v22 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_48;
    if ( v21 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 656) == 1LL )
    {
      v23 = (__int64 *)v55;
      if ( (unsigned __int8)((*(_BYTE *)(v55 + 81) & 3) - 1) <= 1u )
      {
        if ( (*(_BYTE *)(v55 + 81) & 2) != 0
          || (NtfsGetQueryFileName(a2), !(unsigned __int8)_guard_dispatch_icall_fptr()) )
        {
          v62 = *v23;
          memset(v66, 0, sizeof(v66));
          v66[12] = (__int64)&v66[14];
          LOWORD(v66[41]) = 3;
          v51 = 1;
          OtherFileName = NtfsRetrieveOtherFileName(a1, (__int64)v66, v61, (__int64)&v52);
          NextIndexEntry = OtherFileName != 0;
          if ( !OtherFileName )
          {
            if ( v52 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1313104LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313104LL);
            }
            v22 = 1;
            goto LABEL_48;
          }
          QueryFileName = NtfsGetQueryFileName(a2);
          LOBYTE(v26) = a5;
          if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
            IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v26);
          else
            IsEqual = NtfsFileNameIsEqual(UpcaseTable);
          if ( IsEqual )
          {
            NtfsReinitializeIndexContext(a1, v17);
            FindFirstIndexEntry(a1, a3, OtherFileName, v17);
            v28 = *(_QWORD *)(a2 + 80);
            if ( v28 )
            {
              *(_QWORD *)(v28 + 16) = 0LL;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
            }
            v29 = FindNextIndexEntry(a1, a3, 0, v17, 0, 0LL);
            v31 = v29;
            if ( *(_QWORD *)(a2 + 80) )
            {
              v55 = 0LL;
              if ( v29 )
                v55 = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
              ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL), 1u);
              v31 = TxfFilterDirectoryQuery(
                      a1,
                      *(_QWORD *)(a1 + 360),
                      *(_QWORD *)(a3 + 512),
                      a2,
                      OtherFileName,
                      0,
                      0,
                      0,
                      (__int64)&v55,
                      (__int64)&v54,
                      v58);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL));
            }
            v22 = v31 == 0;
            if ( !v31 )
            {
              LOBYTE(NextFlag) = *(_WORD *)(a3 + 248) >> 1;
              NtfsAttachCorruption_Connect(
                a1,
                *(_DWORD *)(a3 + 168) + 8,
                1313210,
                v30,
                *(_QWORD *)(a3 + 168) + 8LL,
                v47,
                *(_DWORD *)(a3 + 240),
                NextFlag,
                *(void **)(a3 + 256),
                *(_QWORD *)(a3 + 168) + 8LL,
                v49,
                (__int64)&v62);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409BALL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1313210LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313210LL);
            }
            goto LABEL_48;
          }
        }
      }
    }
    v22 = NextIndexEntry == 0;
LABEL_48:
    a6 = !v22;
    goto LABEL_51;
  }
  if ( v18 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v17 = v63;
  }
LABEL_51:
  v54 = 0;
  do
  {
    v53 = 0;
    if ( a6 )
    {
      v32 = *(_QWORD *)(a2 + 80);
      if ( v32 )
      {
        a6 = *(_BYTE *)(v32 + 48);
        v53 = *(_BYTE *)(v32 + 49);
      }
    }
    NtfsGetQueryFileName(a2);
    v35 = FindNextIndexEntry(a1, a3, v33, v17, a6, v34);
    v36 = 0LL;
    v55 = 0LL;
    if ( v35 )
    {
      v36 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 304) + 24LL);
      v55 = (__int64)v36;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL), 1u);
      v37 = NtfsGetQueryFileName(a2);
      v50 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 360),
              *(_QWORD *)(a3 + 512),
              a2,
              v37,
              v39,
              v40,
              v38,
              (__int64)&v55,
              (__int64)&v54,
              v58);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL));
      v36 = (unsigned __int16 *)v55;
      v35 = v50;
    }
    a6 = 1;
  }
  while ( v54 );
  if ( v35 )
  {
    v41 = v36[4];
    if ( *(_DWORD *)(a2 + 160) < v41 )
    {
      v42 = *(void **)(a2 + 168);
      if ( v42 )
      {
        ExFreePoolWithTag(v42, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        LOWORD(v41) = v36[4];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag(
                                (POOL_TYPE)17,
                                (unsigned int)(unsigned __int16)v41 + 16,
                                0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v36[4] + 16;
    }
    v43 = *(unsigned __int16 **)(a2 + 168);
    if ( v36 != v43 )
    {
      memmove(*(void **)(a2 + 168), v36, v36[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v43 = *(unsigned __int16 **)(a2 + 168);
    }
    *v64 = v43;
  }
  else
  {
    v15 = 0;
  }
  if ( v51 )
    NtfsCleanupIndexContext(a1, v66);
  if ( !v15 )
  {
    v44 = *(_QWORD *)(a2 + 168);
    if ( v44 )
      *(_WORD *)(v44 + 8) = 0;
  }
  return v15;
}
