/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C0102BA8
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E0BC0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C0002B00 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E13A0 (NtfsRetrieveOtherFileName.c)
 *     NtfsFileNameIsInExpression @ 0x1C010E77C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0111BC0 (NtfsFileNameIsEqual.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D434 (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FD1F0 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C02626F0 (TxfFilterDirectoryQuery.c)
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
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // di
  PSLIST_ENTRY v16; // r15
  unsigned __int8 v17; // r15
  __int64 v18; // r13
  char v19; // r12
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // dl
  unsigned __int8 v23; // r9
  char *v24; // r11
  char v25; // r15
  unsigned __int16 *v26; // rdx
  void *v27; // rcx
  unsigned __int16 *v28; // rax
  char NextIndexEntry; // r15
  __int64 v30; // r12
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // r8
  unsigned __int8 (__fastcall *v36)(PCWCH, __int64, __int64, __int64); // r10
  char *OtherFileName; // r12
  __int64 QueryFileName; // rdx
  __int64 v39; // r9
  char IsEqual; // al
  __int64 v41; // r8
  __int64 v42; // rax
  char v43; // al
  int v44; // r9d
  char v45; // r15
  __int64 v46; // rax
  ULONG v47; // edx
  char v48; // r8
  char v49; // r9
  __int64 v51; // rax
  char v52; // [rsp+28h] [rbp-260h]
  __int64 v53; // [rsp+28h] [rbp-260h]
  int NextFlag; // [rsp+38h] [rbp-250h]
  int v55; // [rsp+50h] [rbp-238h]
  char v56; // [rsp+62h] [rbp-226h]
  char v57; // [rsp+63h] [rbp-225h]
  _BYTE v58[11]; // [rsp+65h] [rbp-223h] BYREF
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
  *(_QWORD *)&v58[3] = 0LL;
  memset(v70, 0, sizeof(v70));
  LODWORD(v59) = 0;
  v58[0] = 0;
  UpcaseTable = *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL);
  v56 = 0;
  v57 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    NtfsReinitializeIndexContext(a1, v14, v13);
    v15 = 1;
    v17 = a5;
  }
  else
  {
    v15 = 1;
    ++dword_1C00AE154;
    v16 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v16 )
    {
      ++dword_1C00AE158;
      v16 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AE170)(
                            (unsigned int)dword_1C00AE164,
                            (unsigned int)dword_1C00AE16C,
                            (unsigned int)dword_1C00AE168);
    }
    *(_QWORD *)(a2 + 136) = v16;
    memset(&v16[5].Next + 1, 0, 0x118uLL);
    memset(v16, 0, 0x58uLL);
    v16[6].Next = v16 + 7;
    *((_WORD *)&v16[20].Next + 4) = 3;
    v57 = 1;
    v17 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v18 = *(_QWORD *)(a2 + 136);
  v64 = v18;
  FindFirstIndexEntry((_DWORD *)a1, a3, a4, v18);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v19 = 1;
    v58[1] = 1;
  }
  else
  {
    v19 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 656)])(a4) != 0;
    v58[1] = v19;
  }
  v20 = *(_QWORD *)(a2 + 80);
  if ( v20 )
  {
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v57 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry(a1, a3, v60, v19, v17, v18, 0, 0LL);
    *(_QWORD *)&v58[3] = 0LL;
    if ( NextIndexEntry )
      *(_QWORD *)&v58[3] = *(_QWORD *)(*(_QWORD *)(v18 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v52 = v19;
      v30 = v60;
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          a1,
                                          *(_QWORD *)(a1 + 392),
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          v60,
                                          v52,
                                          a5,
                                          0,
                                          (__int64)&v58[3],
                                          (__int64)&v59,
                                          v62)
                    && !(_DWORD)v59;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
    }
    else
    {
      v30 = v60;
    }
    v31 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_40;
    if ( v30 != *(_QWORD *)(a2 + 168) + 16LL
      && *(_QWORD *)(a3 + 656) == 1LL
      && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)&v58[3] + 81LL) & 3) - 1) <= 1u )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&v58[3] + 81LL) & 2) != 0
        || (v33 = NtfsGetQueryFileName(a2), LOBYTE(v34) = a5, !v36(UpcaseTable, v33, v35, v34)) )
      {
        v67 = **(_QWORD **)&v58[3];
        memset(v70, 0, sizeof(v70));
        v70[12] = (__int64)&v70[14];
        LOWORD(v70[41]) = 3;
        v56 = 1;
        OtherFileName = NtfsRetrieveOtherFileName(
                          (_DWORD *)a1,
                          a2,
                          (__int64 *)a3,
                          *(__int64 *)&v58[3],
                          (__int64)v70,
                          v66,
                          v58,
                          0LL);
        NextIndexEntry = OtherFileName != 0LL;
        if ( !OtherFileName )
        {
          if ( v58[0] )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1313127LL);
          v31 = OtherFileName == 0LL;
          goto LABEL_40;
        }
        QueryFileName = NtfsGetQueryFileName(a2);
        LOBYTE(v39) = a5;
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v39);
        else
          IsEqual = NtfsFileNameIsEqual(UpcaseTable);
        if ( IsEqual )
        {
          NtfsReinitializeIndexContext(a1, v18, v41);
          FindFirstIndexEntry((_DWORD *)a1, a3, (__int64)OtherFileName, v18);
          v42 = *(_QWORD *)(a2 + 80);
          if ( v42 )
          {
            *(_QWORD *)(v42 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v43 = FindNextIndexEntry(a1, a3, (__int64)OtherFileName, 0, 0, v18, 0, 0LL);
          v45 = v43;
          if ( *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)&v58[3] = 0LL;
            if ( v43 )
              *(_QWORD *)&v58[3] = *(_QWORD *)(*(_QWORD *)(v18 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
            v45 = TxfFilterDirectoryQuery(
                    a1,
                    *(_QWORD *)(a1 + 392),
                    *(_QWORD *)(a3 + 512),
                    a2,
                    (__int64)OtherFileName,
                    0,
                    0,
                    0,
                    (__int64)&v58[3],
                    (__int64)&v59,
                    v62);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
          }
          v31 = v45 == 0;
          if ( !v45 )
          {
            LOBYTE(NextFlag) = *(_WORD *)(a3 + 248) >> 1;
            NtfsAttachCorruption_Connect(
              a1,
              *(_DWORD *)(a3 + 168) + 8,
              1313234,
              v44,
              *(_QWORD *)(a3 + 168) + 8LL,
              v53,
              *(_DWORD *)(a3 + 240),
              NextFlag,
              *(void **)(a3 + 256),
              *(_QWORD *)(a3 + 168) + 8LL,
              v55,
              (__int64)&v67);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x114001409D2LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1313234LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 1313234LL);
          }
          goto LABEL_40;
        }
      }
    }
    v31 = NextIndexEntry == 0;
LABEL_40:
    a6 = !v31;
    goto LABEL_13;
  }
  if ( v19 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v18 = v64;
  }
LABEL_13:
  LODWORD(v59) = 0;
  do
  {
    v58[2] = 0;
    if ( a6 )
    {
      v32 = *(_QWORD *)(a2 + 80);
      if ( v32 )
      {
        a6 = *(_BYTE *)(v32 + 48);
        v58[2] = *(_BYTE *)(v32 + 49);
      }
    }
    v21 = NtfsGetQueryFileName(a2);
    v25 = FindNextIndexEntry(a1, a3, v21, v22, v23, v18, a6, v24);
    v26 = 0LL;
    *(_QWORD *)&v58[3] = 0LL;
    if ( v25 )
    {
      v26 = *(unsigned __int16 **)(*(_QWORD *)(v18 + 304) + 24LL);
      *(_QWORD *)&v58[3] = v26;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v46 = NtfsGetQueryFileName(a2);
      v25 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v46,
              v48,
              v49,
              v47,
              (__int64)&v58[3],
              (__int64)&v59,
              v62);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v26 = *(unsigned __int16 **)&v58[3];
    }
    a6 = 1;
  }
  while ( (_DWORD)v59 );
  if ( v25 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v26[4] )
    {
      v27 = *(void **)(a2 + 168);
      if ( v27 )
      {
        ExFreePoolWithTag(v27, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v26 = *(unsigned __int16 **)&v58[3];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v26[4] + 16LL, 0x4946744Eu);
      v26 = *(unsigned __int16 **)&v58[3];
      *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(*(_QWORD *)&v58[3] + 8LL) + 16;
    }
    v28 = *(unsigned __int16 **)(a2 + 168);
    if ( v26 != v28 )
    {
      memmove(*(void **)(a2 + 168), v26, v26[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v28 = *(unsigned __int16 **)(a2 + 168);
    }
    *v68 = v28;
  }
  else
  {
    v15 = 0;
  }
  if ( v56 )
    NtfsCleanupIndexContext(a1, v70);
  if ( !v15 )
  {
    v51 = *(_QWORD *)(a2 + 168);
    if ( v51 )
      *(_WORD *)(v51 + 8) = 0;
  }
  return v15;
}
