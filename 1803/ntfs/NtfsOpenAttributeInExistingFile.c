/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0
 * Callers:
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C004CD3C (TxfCurrentCommittedVersion.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00D11AC (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsOpenNewAttr @ 0x1C00DC16C (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F10FC (NtfsUpdateScbFromMemory.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F4718 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F5940 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00F5C40 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C01152F0 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C012E9E4 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetTransFileInfo @ 0x1C0134A40 (TxfGetTransFileInfo.c)
 *     TxfCreateTxfScb @ 0x1C013665C (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        PVOID Context,
        _IRP *a2,
        __int64 a3,
        int a4,
        UNICODE_STRING *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // edi
  int v13; // r12d
  int v14; // eax
  __int16 v15; // dx
  UNICODE_STRING *v16; // r13
  __int16 v17; // ax
  __int16 v18; // cx
  __int64 result; // rax
  int v20; // ebx
  __int64 v21; // rax
  char v22; // al
  PWCH v23; // rcx
  char v24; // bl
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v28; // r13
  __int64 v29; // rax
  char v30; // al
  char v31; // r12
  wchar_t *Buffer; // rcx
  __int64 v33; // rcx
  _BYTE *TxfScb; // rax
  int v35; // r9d
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rax
  void *v40; // r12
  unsigned int v41; // eax
  unsigned int v42; // eax
  int v43; // r12d
  __int64 v44; // r13
  __int64 v45; // rdx
  int v46; // eax
  int v47; // eax
  int v48; // r12d
  __int64 v49; // rax
  __int64 v50; // rax
  int v51; // [rsp+20h] [rbp-1A8h]
  int v52; // [rsp+28h] [rbp-1A0h]
  char v53; // [rsp+61h] [rbp-167h]
  int v54; // [rsp+64h] [rbp-164h]
  unsigned int v55; // [rsp+64h] [rbp-164h]
  int v56; // [rsp+70h] [rbp-158h] BYREF
  __int64 v57; // [rsp+78h] [rbp-150h]
  __int64 v58; // [rsp+80h] [rbp-148h] BYREF
  __int64 v59; // [rsp+88h] [rbp-140h]
  __int64 v60; // [rsp+90h] [rbp-138h]
  __int64 v61; // [rsp+98h] [rbp-130h]
  __int64 v62; // [rsp+A0h] [rbp-128h]
  _BYTE v63[8]; // [rsp+A8h] [rbp-120h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-118h]
  __int64 v65; // [rsp+B8h] [rbp-110h]
  __int64 v66[14]; // [rsp+C0h] [rbp-108h] BYREF
  _QWORD v67[19]; // [rsp+130h] [rbp-98h] BYREF

  v9 = 0;
  v10 = *(_QWORD *)(a8 + 80);
  v65 = v10;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 160) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v67, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord((__int64)Context, v10, (_DWORD *)(v10 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v67)
      && (v11 = v67[0] + *(unsigned __int16 *)(v67[0] + 20LL), v66[12] = v11, *(_WORD *)(v11 + 2)) )
    {
      v12 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 666950LL);
      v9 = -1073741790;
    }
    else
    {
      v12 = -1073741790;
    }
    NtfsCleanupAttributeContext(v11, v67);
    if ( v9 )
      return v9;
  }
  else
  {
    v12 = -1073741790;
  }
  v13 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 160) + 19LL);
  v54 = v13;
  if ( !*(_QWORD *)(v10 + 304) || (unsigned int)TxfUseCurrentFileInfo(Context, v10, 1LL, *(_QWORD *)(a8 + 168)) )
  {
    v14 = *(_DWORD *)(v10 + 160);
    v56 = v14;
  }
  else
  {
    TxfGetTransFileInfo(v10, &v56, v63);
    LOWORD(v14) = v56;
  }
  if ( (v14 & 0x400) != 0 )
  {
    v15 = 0;
    v16 = a5;
    if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
    {
      v17 = *(_WORD *)(a8 + 66);
      v18 = *(_WORD *)(a8 + 64);
      v15 = v17 + v18;
      if ( v17 )
      {
        v15 += 4;
      }
      else if ( v18 )
      {
        v15 += 2;
      }
    }
    LOBYTE(v52) = 1;
    LOWORD(v51) = v15;
    result = NtfsGetReparsePointValue(Context, a8, a2, v10, v51, v52);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  else
  {
    v16 = a5;
  }
  v20 = a6;
  if ( a6 != 160 )
  {
    if ( !v16->Length
      && a6 == 128
      && (*(_DWORD *)(v10 + 4) & 0x100) == 0
      && !TxfIsolatedOpenOfLockedFile((__int64)Context, a8, a6, v10) )
    {
      goto LABEL_112;
    }
    v28 = 0LL;
    v53 = 0;
    memset(v66, 0, 0x58uLL);
    v30 = 0;
    if ( (*(_DWORD *)(a8 + 140) & 0x20) != 0
      && (!a3 || (v29 = *(_QWORD *)(a3 + 24)) == 0 || (*(_DWORD *)(*(_QWORD *)(v29 + 168) + 16LL) & 0x400) == 0) )
    {
      v30 = 1;
    }
    v31 = NtfsLookupInFileRecord((__int64)Context, v10, (_DWORD *)(v10 + 8), a6, a5, 0LL, v30, 0LL, 0, (__int64)v66);
    if ( v31 )
    {
      if ( a5->Length )
      {
        Buffer = (wchar_t *)a5->Buffer;
        if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 140) & 0x20) != 0 )
          memmove(Buffer, (const void *)(v66[0] + *(unsigned __int16 *)(v66[0] + 10)), a5->Length);
      }
    }
    if ( TxfIsolatedOpenOfLockedFile((__int64)Context, a8, a6, v10) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 304) + 128LL), 1u);
      v53 = 1;
      if ( !v31 )
        goto LABEL_93;
      TxfScb = (_BYTE *)TxfCreateTxfScb(*(_QWORD *)(v10 + 88), *(_QWORD *)(v10 + 304), a6, a5, 1, 0);
      v28 = TxfScb;
      if ( TxfScb )
      {
        if ( (TxfScb[24] & 0x11) != 0 )
          v31 = 0;
        TxfDereferenceTxfScb(TxfScb);
        v28 = 0LL;
      }
      if ( !v31 )
      {
LABEL_93:
        v28 = (void *)TxfCreateTxfScb(*(_QWORD *)(v10 + 88), *(_QWORD *)(v10 + 304), a6, a5, 1, 1);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 304) + 128LL));
        v53 = 0;
        if ( v28 )
        {
          *(_QWORD *)(a8 + 88) = NtfsCreateScb((_DWORD)Context, v10, a6, (int)v28 + 8, 0, (__int64)v28, 0LL);
          v31 = 1;
          TxfDereferenceTxfScb(v28);
          v33 = 0LL;
          v28 = 0LL;
          v36 = *(_QWORD *)(a8 + 88);
          if ( (*(_DWORD *)(v36 + 184) & 0x20) == 0 )
          {
            v37 = 0LL;
            v64 = 0LL;
            v57 = 0LL;
            v38 = *(_QWORD *)(v36 + 512);
            if ( (*(_DWORD *)(v38 + 24) & 6) != 0 )
            {
              v39 = TxfCurrentCommittedVersion(v38, 0, 1);
              v40 = (void *)v39;
              v57 = v39;
              if ( v39 )
              {
                v37 = *(_QWORD *)(v39 + 112);
                v64 = v37;
              }
              if ( v37 )
              {
                v58 = *(_QWORD *)(v37 + 24);
                v59 = *(_QWORD *)(v37 + 32);
                v60 = *(_QWORD *)(v37 + 40);
                v61 = *(_QWORD *)(v37 + 456);
                LOBYTE(v62) = *(_BYTE *)(v37 + 446);
                BYTE1(v62) = (*(_DWORD *)(v37 + 184) & 8) != 0;
                WORD1(v62) = *(_WORD *)(v37 + 444);
              }
              else
              {
                v58 = 0LL;
                v59 = 0LL;
                v60 = 0LL;
                v61 = 0LL;
                v62 = 0LL;
              }
              NtfsUpdateScbFromMemory(*(_QWORD *)(a8 + 88), &v58);
              v33 = 0LL;
              *(_DWORD *)(*(_QWORD *)(a8 + 88) + 240LL) = 0;
              *(_DWORD *)(*(_QWORD *)(a8 + 88) + 496LL) |= 0x200000u;
              if ( v40 )
                TxfDereferenceTxfVscb(v40);
              v31 = 1;
            }
            else
            {
              NtfsUpdateScbFromAttribute((__int64)Context, v36, 0LL, v35);
            }
            v20 = a6;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v33, v66);
    if ( v28 )
      TxfDereferenceTxfScb(v28);
    if ( v53 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 304) + 128LL));
    if ( v31 )
    {
      v16 = a5;
      v13 = v54;
LABEL_112:
      if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
      {
        v42 = NtfsOpenExistingAttr(Context, a2, a3, (__int64)v16, v20, a7, 0, a8);
        v9 = v42;
        if ( v42 != 259 && v42 != 871 && *(_QWORD *)(a8 + 88) )
          *((_DWORD *)Context + 1) &= ~4u;
        return v9;
      }
      if ( (v13 & 0xFFFFFFFA) != 0 || v13 == 1 )
      {
        v9 = -1073741771;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 667669LL);
        return v9;
      }
      if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
      {
        v9 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 667660LL);
        return v9;
      }
      v41 = NtfsOverwriteAttr(Context, a2, a3, v13 == 0, a4, (__int16 *)v16, v20, a7, a8);
      v9 = v41;
      if ( v41 == 259 || v41 == 871 || !*(_QWORD *)(a8 + 88) )
        return v9;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 160) + 48LL) + 80LL) |= 0x1000u;
LABEL_155:
      *((_DWORD *)Context + 1) |= 4u;
      return v9;
    }
    if ( v54 == 1 || v54 == 4 )
    {
      v12 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 667680LL);
      return v12;
    }
    v43 = 0;
    v44 = *(_QWORD *)(*(_QWORD *)(a8 + 160) + 8LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v44 + 8) + 20LL) & 2) == 0 )
    {
      v43 = ~(unsigned __int8)*(_DWORD *)(v44 + 16) & 2;
      *(_DWORD *)(v44 + 16) |= 2u;
      v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 160) + 8LL) + 8LL);
      if ( (*(_DWORD *)(v45 + 12) & 4) != 0 )
        *(_DWORD *)(v45 + 20) |= v43;
    }
    v46 = NtfsCheckExistingFile(Context, a7, 2);
    v9 = v46;
    v55 = v46;
    if ( v46 >= 0 && v46 != 871 )
    {
      v47 = *(_DWORD *)(v44 + 16);
      v48 = ~v43;
      if ( (v47 & 0x2000000) == 0 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 160) + 8LL) + 8LL);
        *(_DWORD *)(v49 + 20) &= v48;
        v47 = *(_DWORD *)(v44 + 16);
      }
      *(_DWORD *)(v44 + 16) = v47 & v48;
      if ( ((*(_DWORD *)(v10 + 4) & 0x100) == 0 || *(_DWORD *)(v10 + 8) == 5) && a6 == 128 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) == 0 )
        {
          v9 = TxfOpenFileProcessing(
                 (_DWORD)Context,
                 v10,
                 0,
                 a3,
                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 160) + 8LL) + 8LL) + 20LL) | 2u,
                 0,
                 *(_QWORD *)(*(_QWORD *)(a8 + 160) + 48LL),
                 a8,
                 0LL);
          v55 = v9;
          if ( (v9 & 0x80000000) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)Context, v10, 0x200000u, 0, 0LL, 0LL, 0LL);
            v9 = NtfsOpenNewAttr((__int64)Context, (__int64)a2, a3, v10, a4, a5, 128, 0, a7, 0LL, a8);
            v55 = v9;
          }
          goto LABEL_149;
        }
        v9 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 667795LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667758LL);
        v9 = -1073741790;
      }
      v55 = v9;
    }
LABEL_149:
    if ( !*(_QWORD *)(a8 + 88) )
      return v9;
    v50 = *(_QWORD *)(a8 + 96);
    if ( v50 )
    {
      _InterlockedOr((volatile signed __int32 *)(v50 + 4), 0x600000u);
      v9 = v55;
    }
    goto LABEL_155;
  }
  *((_DWORD *)Context + 1) &= ~0x20000000u;
  if ( (wchar_t *)v16->Buffer == L"$I30" && (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
    goto LABEL_50;
  memset(v66, 0, 0x58uLL);
  v22 = 0;
  if ( (*(_DWORD *)(a8 + 140) & 0x20) != 0
    && (!a3 || (v21 = *(_QWORD *)(a3 + 24)) == 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 168) + 16LL) & 0x400) == 0) )
  {
    v22 = 1;
  }
  v24 = NtfsLookupInFileRecord((__int64)Context, v10, (_DWORD *)(v10 + 8), 0x90u, v16, 0LL, v22, 0LL, 0, (__int64)v66);
  if ( v24 )
  {
    if ( v16->Length )
    {
      v23 = v16->Buffer;
      if ( v23 != (PWCH)L"$I30" && (*(_DWORD *)(a8 + 140) & 0x20) != 0 )
        memmove(v23, (const void *)(v66[0] + *(unsigned __int16 *)(v66[0] + 10)), v16->Length);
    }
  }
  NtfsCleanupAttributeContext((__int64)v23, v66);
  if ( v24 )
  {
LABEL_50:
    if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
    {
      v25 = *(_QWORD *)(v10 + 304);
      if ( v25 && (*(_DWORD *)(v10 + 4) & 0x100) == 0 && (*((_DWORD *)Context + 99) & 0x80000) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 128), 1u);
        v26 = *(_QWORD *)(v25 + 24);
        if ( v26 && *(_QWORD *)(v26 + 232) != *(_QWORD *)(a8 + 168) )
          TxfReferenceTransactionForIsolation(Context);
        ExReleaseResourceLite(*(PERESOURCE *)(v25 + 128));
      }
      v9 = NtfsOpenExistingAttr(Context, a2, a3, (__int64)v16, 160, a7, 1, a8);
      if ( (v9 & 0x80000000) == 0
        && *(_QWORD *)(a8 + 120)
        && (*(_DWORD *)(v10 + 160) & 0x4000) != 0
        && !*(_DWORD *)(*(_QWORD *)(a8 + 88) + 704LL) )
      {
        memset(v66, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(
               (__int64)Context,
               v10,
               (_DWORD *)(v10 + 8),
               0x90u,
               v16,
               0LL,
               0,
               0LL,
               0,
               (__int64)v66) )
        {
          NtfsUpdateIndexScbFromAttribute((__int64)Context, *(_QWORD *)(a8 + 88), v66[0], 0);
        }
        else
        {
          NtfsAttachCorruption_IndexAttribute(
            (int)Context,
            2,
            667232,
            0,
            *(_QWORD *)(*(_QWORD *)(a8 + 88) + 168LL) + 8LL,
            *(_QWORD *)(*(_QWORD *)(a8 + 88) + 168LL),
            *(_DWORD *)(*(_QWORD *)(a8 + 88) + 240LL),
            *(_WORD *)(*(_QWORD *)(a8 + 88) + 248LL) >> 1,
            *(void **)(*(_QWORD *)(a8 + 88) + 256LL));
          NtfsAttachRepairInfoPriv((__int64)Context, 0, 0LL, (_LIST_ENTRY *)0xBD000A2E60LL);
          v9 = -1073741566;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 667234LL);
        }
        NtfsCleanupAttributeContext(v27, v66);
      }
      return v9;
    }
    if ( a3 != *(_QWORD *)(*(_QWORD *)(v10 + 88) + 232LL) )
      v12 = -1073741771;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 667128LL);
      return v12;
    }
    return v12;
  }
  if ( v13 == 1 || v13 == 4 )
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 667108LL);
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667112LL);
    return 3221225506LL;
  }
  return v12;
}
