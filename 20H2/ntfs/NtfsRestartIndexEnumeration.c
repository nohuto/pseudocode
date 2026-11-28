/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x1C014DFF8
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E1140 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C0002AC0 (NtfsGetQueryFileName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E14E0 (FindNextIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E1920 (NtfsRetrieveOtherFileName.c)
 *     NtfsReinitializeIndexContext @ 0x1C0104224 (NtfsReinitializeIndexContext.c)
 *     NtfsCleanupIndexContext @ 0x1C012B850 (NtfsCleanupIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0159BE4 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C015D020 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01FE2B0 (NtfsAttachCorruption_Connect.c)
 *     TxfFilterDirectoryQuery @ 0x1C0263970 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsRestartIndexEnumeration(
        _QWORD *a1,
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
  unsigned __int8 v16; // r15
  __int64 v17; // r13
  char v18; // r12
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // dl
  unsigned __int8 v22; // r9
  char *v23; // r11
  char v24; // r15
  unsigned __int16 *v25; // rdx
  void *v26; // rcx
  unsigned __int16 *v27; // rax
  char NextIndexEntry; // r15
  __int64 v29; // r12
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned __int8 (__fastcall *v35)(PCWCH, __int64, __int64, __int64); // r10
  char *OtherFileName; // r12
  __int64 QueryFileName; // rdx
  __int64 v38; // r9
  char IsEqual; // al
  __int64 v40; // rax
  char v41; // al
  int v42; // r9d
  char v43; // r15
  __int64 v44; // rax
  ULONG v45; // edx
  char v46; // r8
  char v47; // r9
  __int64 v49; // rax
  char v50; // [rsp+28h] [rbp-260h]
  __int64 v51; // [rsp+28h] [rbp-260h]
  int NextFlag; // [rsp+38h] [rbp-250h]
  int v53; // [rsp+50h] [rbp-238h]
  char v54; // [rsp+62h] [rbp-226h]
  char v55; // [rsp+63h] [rbp-225h]
  _BYTE v56[11]; // [rsp+65h] [rbp-223h] BYREF
  __int64 v57; // [rsp+70h] [rbp-218h] BYREF
  __int64 v58; // [rsp+78h] [rbp-210h]
  PCWCH UpcaseTable; // [rsp+80h] [rbp-208h]
  __int64 v60; // [rsp+88h] [rbp-200h]
  __int64 v61; // [rsp+90h] [rbp-1F8h]
  __int64 v62; // [rsp+98h] [rbp-1F0h]
  _QWORD *v63; // [rsp+A0h] [rbp-1E8h]
  __int64 v64; // [rsp+A8h] [rbp-1E0h]
  __int64 v65; // [rsp+B0h] [rbp-1D8h] BYREF
  unsigned __int16 **v66; // [rsp+B8h] [rbp-1D0h]
  __int64 v67; // [rsp+C0h] [rbp-1C8h]
  __int64 v68[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v58 = a4;
  v63 = a1;
  v61 = a2;
  v67 = a3;
  v66 = a7;
  v64 = a8;
  v60 = a9;
  *(_QWORD *)&v56[3] = 0LL;
  memset(v68, 0, sizeof(v68));
  LODWORD(v57) = 0;
  v56[0] = 0;
  UpcaseTable = *(PCWCH *)(a1[12] + 784LL);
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
    ++dword_1C00AF154;
    v15 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v15 )
    {
      ++dword_1C00AF158;
      v15 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00AF170)(
                            (unsigned int)dword_1C00AF164,
                            (unsigned int)dword_1C00AF16C,
                            (unsigned int)dword_1C00AF168);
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
  v62 = v17;
  FindFirstIndexEntry(a1, a3, a4, v17);
  if ( (*(_DWORD *)(a3 + 496) & 4) != 0 )
  {
    v18 = 1;
    v56[1] = 1;
  }
  else
  {
    v18 = ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 656)])(a4) != 0;
    v56[1] = v18;
  }
  v19 = *(_QWORD *)(a2 + 80);
  if ( v19 )
  {
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  if ( !v55 && a6 )
  {
    NextIndexEntry = FindNextIndexEntry((__int64)a1, a3, v58, v18, v16, v17, 0, 0LL);
    *(_QWORD *)&v56[3] = 0LL;
    if ( NextIndexEntry )
      *(_QWORD *)&v56[3] = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v50 = v18;
      v29 = v58;
      NextIndexEntry = (unsigned __int8)TxfFilterDirectoryQuery(
                                          (int)a1,
                                          a1[49],
                                          *(_QWORD *)(a3 + 512),
                                          a2,
                                          v58,
                                          v50,
                                          a5,
                                          0,
                                          (__int64)&v56[3],
                                          (__int64)&v57,
                                          v60)
                    && !(_DWORD)v57;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
    }
    else
    {
      v29 = v58;
    }
    v30 = NextIndexEntry == 0;
    if ( !NextIndexEntry )
      goto LABEL_40;
    if ( v29 != *(_QWORD *)(a2 + 168) + 16LL
      && *(_QWORD *)(a3 + 656) == 1LL
      && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)&v56[3] + 81LL) & 3) - 1) <= 1u )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&v56[3] + 81LL) & 2) != 0
        || (v32 = NtfsGetQueryFileName(a2), LOBYTE(v33) = a5, !v35(UpcaseTable, v32, v34, v33)) )
      {
        v65 = **(_QWORD **)&v56[3];
        memset(v68, 0, sizeof(v68));
        v68[12] = (__int64)&v68[14];
        LOWORD(v68[41]) = 3;
        v54 = 1;
        OtherFileName = NtfsRetrieveOtherFileName(
                          a1,
                          a2,
                          (__int64 *)a3,
                          *(__int64 *)&v56[3],
                          (__int64)v68,
                          v64,
                          v56,
                          0LL);
        NextIndexEntry = OtherFileName != 0LL;
        if ( !OtherFileName )
        {
          if ( v56[0] )
            NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1313127LL);
          v30 = OtherFileName == 0LL;
          goto LABEL_40;
        }
        QueryFileName = NtfsGetQueryFileName(a2);
        LOBYTE(v38) = a5;
        if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
          IsEqual = NtfsFileNameIsInExpression(UpcaseTable, QueryFileName, OtherFileName, v38);
        else
          IsEqual = NtfsFileNameIsEqual(UpcaseTable);
        if ( IsEqual )
        {
          NtfsReinitializeIndexContext(a1, v17);
          FindFirstIndexEntry(a1, a3, (__int64)OtherFileName, v17);
          v40 = *(_QWORD *)(a2 + 80);
          if ( v40 )
          {
            *(_QWORD *)(v40 + 16) = 0LL;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
            *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
          }
          v41 = FindNextIndexEntry((__int64)a1, a3, (__int64)OtherFileName, 0, 0, v17, 0, 0LL);
          v43 = v41;
          if ( *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)&v56[3] = 0LL;
            if ( v41 )
              *(_QWORD *)&v56[3] = *(_QWORD *)(*(_QWORD *)(v17 + 304) + 24LL);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
            v43 = TxfFilterDirectoryQuery(
                    (int)a1,
                    a1[49],
                    *(_QWORD *)(a3 + 512),
                    a2,
                    (__int64)OtherFileName,
                    0,
                    0,
                    0,
                    (__int64)&v56[3],
                    (__int64)&v57,
                    v60);
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
          }
          v30 = v43 == 0;
          if ( !v43 )
          {
            LOBYTE(NextFlag) = *(_WORD *)(a3 + 248) >> 1;
            NtfsAttachCorruption_Connect(
              (int)a1,
              *(_DWORD *)(a3 + 168) + 8,
              1313234,
              v42,
              *(_QWORD *)(a3 + 168) + 8LL,
              v51,
              *(_DWORD *)(a3 + 240),
              NextFlag,
              *(void **)(a3 + 256),
              *(_QWORD *)(a3 + 168) + 8LL,
              v53,
              (__int64)&v65);
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x114001409D2LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1313234LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a3 + 168) + 8,
              *(_QWORD *)(a3 + 168),
              1313234LL);
          }
          goto LABEL_40;
        }
      }
    }
    v30 = NextIndexEntry == 0;
LABEL_40:
    a6 = !v30;
    goto LABEL_13;
  }
  if ( v18 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
    v17 = v62;
  }
LABEL_13:
  LODWORD(v57) = 0;
  do
  {
    v56[2] = 0;
    if ( a6 )
    {
      v31 = *(_QWORD *)(a2 + 80);
      if ( v31 )
      {
        a6 = *(_BYTE *)(v31 + 48);
        v56[2] = *(_BYTE *)(v31 + 49);
      }
    }
    v20 = NtfsGetQueryFileName(a2);
    v24 = FindNextIndexEntry((__int64)a1, a3, v20, v21, v22, v17, a6, v23);
    v25 = 0LL;
    *(_QWORD *)&v56[3] = 0LL;
    if ( v24 )
    {
      v25 = *(unsigned __int16 **)(*(_QWORD *)(v17 + 304) + 24LL);
      *(_QWORD *)&v56[3] = v25;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      v44 = NtfsGetQueryFileName(a2);
      v24 = TxfFilterDirectoryQuery(
              (int)a1,
              a1[49],
              *(_QWORD *)(a3 + 512),
              a2,
              v44,
              v46,
              v47,
              v45,
              (__int64)&v56[3],
              (__int64)&v57,
              v60);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v25 = *(unsigned __int16 **)&v56[3];
    }
    a6 = 1;
  }
  while ( (_DWORD)v57 );
  if ( v24 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v25[4] )
    {
      v26 = *(void **)(a2 + 168);
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v25 = *(unsigned __int16 **)&v56[3];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v25[4] + 16LL, 0x4946744Eu);
      v25 = *(unsigned __int16 **)&v56[3];
      *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(*(_QWORD *)&v56[3] + 8LL) + 16;
    }
    v27 = *(unsigned __int16 **)(a2 + 168);
    if ( v25 != v27 )
    {
      memmove(*(void **)(a2 + 168), v25, v25[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v27 = *(unsigned __int16 **)(a2 + 168);
    }
    *v66 = v27;
  }
  else
  {
    v14 = 0;
  }
  if ( v54 )
    NtfsCleanupIndexContext((__int64)a1, (__int64)v68);
  if ( !v14 )
  {
    v49 = *(_QWORD *)(a2 + 168);
    if ( v49 )
      *(_WORD *)(v49 + 8) = 0;
  }
  return v14;
}
