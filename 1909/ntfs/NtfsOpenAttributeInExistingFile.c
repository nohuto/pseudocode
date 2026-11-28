/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0
 * Callers:
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C00508E8 (TxfCurrentCommittedVersion.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00CDCDC (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00CEAC0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00CEE00 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00D42F8 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00DA1E4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfCreateTxfScb @ 0x1C0111C48 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C011691C (TxfDereferenceTxfScb.c)
 *     NtfsGetReparsePointValue @ 0x1C011E34C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C012162C (TxfUseCurrentFileInfo.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013F3DC (NtfsUpdateScbFromMemory.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D47AC (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C022F0B8 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        const UNICODE_STRING *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v9; // ebx
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // esi
  char v14; // r12
  int v15; // eax
  const UNICODE_STRING *v16; // rbx
  __int16 v17; // dx
  __int16 v18; // ax
  __int16 v19; // cx
  __int64 result; // rax
  int v21; // r13d
  wchar_t *Buffer; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  void *v27; // r13
  wchar_t *v28; // rcx
  PVOID v29; // rcx
  __int64 TxfScb; // rax
  bool v31; // zf
  char v32; // al
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  int v37; // eax
  unsigned int v38; // eax
  int v39; // r12d
  __int64 v40; // r13
  __int64 v41; // rdx
  int v42; // eax
  int v43; // eax
  int v44; // r12d
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // [rsp+20h] [rbp-198h]
  char v48; // [rsp+60h] [rbp-158h]
  char v49; // [rsp+61h] [rbp-157h]
  int v50; // [rsp+70h] [rbp-148h] BYREF
  PVOID v51; // [rsp+78h] [rbp-140h]
  __int64 v52; // [rsp+80h] [rbp-138h] BYREF
  __int64 v53; // [rsp+88h] [rbp-130h]
  __int64 v54; // [rsp+90h] [rbp-128h]
  __int64 v55; // [rsp+98h] [rbp-120h]
  __int64 v56; // [rsp+A0h] [rbp-118h]
  _BYTE v57[8]; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-108h]
  _QWORD v59[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v60[19]; // [rsp+120h] [rbp-98h] BYREF
  char v64; // [rsp+1F8h] [rbp+40h]

  v9 = 0;
  v11 = *(_QWORD *)(a8 + 96);
  v58 = v11;
  memset(v59, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v60, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, 0LL, 0LL, 0, 0LL, 0, (__int64)v60)
      && (v12 = *(unsigned __int16 *)(v60[0] + 20LL), *(_WORD *)(v12 + v60[0] + 2)) )
    {
      v13 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667504LL);
      v9 = -1073741790;
    }
    else
    {
      v13 = -1073741790;
    }
    NtfsCleanupAttributeContext(v12, v60);
    if ( v9 )
      return v9;
  }
  else
  {
    v13 = -1073741790;
  }
  v14 = *(_BYTE *)(*(_QWORD *)(a8 + 176) + 19LL);
  if ( !*(_QWORD *)(v11 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, v11, 1LL, *(_QWORD *)(a8 + 184), v47) )
  {
    v15 = *(_DWORD *)(v11 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v11, &v50, v57);
    LOWORD(v15) = v50;
  }
  v16 = a5;
  if ( (v15 & 0x400) == 0 )
    goto LABEL_26;
  v17 = 0;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v18 = *(_WORD *)(a8 + 66);
    v19 = *(_WORD *)(a8 + 64);
    v17 = v18 + v19;
    if ( v18 )
    {
      v17 += 4;
    }
    else if ( v19 )
    {
      v17 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, v17, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_26:
    v21 = a6;
    if ( a6 == 160 )
    {
      if ( (wchar_t *)a5->Buffer != L"$I30" || (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
      {
        memset(v59, 0, 0x58uLL);
        v48 = NtfsLookupInFileRecord(a1, v11, a5, 0LL, *(_BYTE *)(a8 + 156) & 0x20, 0LL, 0, (__int64)v59);
        if ( v48 )
        {
          if ( a5->Length )
          {
            Buffer = (wchar_t *)a5->Buffer;
            if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
              memmove(Buffer, (const void *)(v59[0] + *(unsigned __int16 *)(v59[0] + 10LL)), a5->Length);
          }
        }
        NtfsCleanupAttributeContext(Buffer, v59);
        if ( !v48 )
        {
          if ( v14 == 1 || v14 == 4 )
          {
            v13 = -1073741772;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 667663LL);
          }
          else if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667667LL);
            return 3221225506LL;
          }
          return v13;
        }
      }
      if ( ((v14 - 1) & 0xFD) == 0 )
      {
        v23 = *(_QWORD *)(v11 + 320);
        if ( v23 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
          v24 = *(_QWORD *)(v23 + 24);
          if ( v24 && *(_QWORD *)(v24 + 232) != *(_QWORD *)(a8 + 184) )
            TxfReferenceTransactionForIsolation(a1);
          ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
        }
        v9 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 136)
          && (*(_DWORD *)(v11 + 176) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 704LL) )
        {
          memset(v59, 0, 0x58uLL);
          if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, a5, 0LL, 0, 0LL, 0, (__int64)v59) )
          {
            NtfsUpdateIndexScbFromAttribute(a1);
          }
          else
          {
            v26 = *(_QWORD *)(a8 + 104);
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(v26 + 168) + 8,
              667787,
              0,
              *(_QWORD *)(v26 + 168) + 8LL,
              *(_QWORD *)(v26 + 168),
              *(_DWORD *)(v26 + 240),
              *(_WORD *)(v26 + 248) >> 1,
              *(void **)(v26 + 256));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A308BLL);
            v9 = -1073741566;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 667789LL);
          }
          NtfsCleanupAttributeContext(v25, v59);
        }
        return v9;
      }
      if ( a3 != *(_QWORD *)(*(_QWORD *)(v11 + 96) + 240LL) )
        v13 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 667683LL);
        return v13;
      }
      return v13;
    }
    if ( a5->Length || a6 != 128 || (*(_DWORD *)(v11 + 4) & 0x100) != 0 || TxfIsolatedOpenOfLockedFile(a1, a8, a6, v11) )
    {
      v27 = 0LL;
      v49 = 0;
      memset(v59, 0, 0x58uLL);
      v64 = NtfsLookupInFileRecord(a1, v11, a5, 0LL, *(_BYTE *)(a8 + 156) & 0x20, 0LL, 0, (__int64)v59);
      if ( v64 )
      {
        if ( a5->Length )
        {
          v28 = (wchar_t *)a5->Buffer;
          if ( v28 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
            memmove(v28, (const void *)(v59[0] + *(unsigned __int16 *)(v59[0] + 10LL)), a5->Length);
        }
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, a6, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
        v49 = 1;
        if ( !v64 )
          goto LABEL_79;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 320), a6, a5, 1, 0);
        v27 = (void *)TxfScb;
        if ( TxfScb )
        {
          v31 = (*(_BYTE *)(TxfScb + 24) & 0x11) == 0;
          v32 = v64;
          if ( !v31 )
            v32 = 0;
          v64 = v32;
          TxfDereferenceTxfScb(v27);
          v27 = 0LL;
        }
        if ( !v64 )
        {
LABEL_79:
          v27 = (void *)TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 320), a6, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
          v49 = 0;
          if ( v27 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v11, a6, (int)v27 + 8, 0, (__int64)v27, 0LL);
            v64 = 1;
            TxfDereferenceTxfScb(v27);
            v29 = 0LL;
            v27 = 0LL;
            v33 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v33 + 184) & 0x20) == 0 )
            {
              v52 = 0LL;
              v53 = 0LL;
              v54 = 0LL;
              v55 = 0LL;
              v56 = 0LL;
              v34 = 0LL;
              v51 = 0LL;
              v35 = *(_QWORD *)(v33 + 512);
              if ( (*(_DWORD *)(v35 + 24) & 6) != 0 )
              {
                v36 = (_QWORD *)TxfCurrentCommittedVersion(v35, 0, 1);
                v51 = v36;
                if ( v36 )
                  v34 = v36[14];
                if ( v34 )
                {
                  v52 = *(_QWORD *)(v34 + 24);
                  v53 = *(_QWORD *)(v34 + 32);
                  v54 = *(_QWORD *)(v34 + 40);
                  v55 = *(_QWORD *)(v34 + 456);
                  LOBYTE(v56) = *(_BYTE *)(v34 + 446);
                  BYTE1(v56) = (*(_DWORD *)(v34 + 184) & 8) != 0;
                  WORD1(v56) = *(_WORD *)(v34 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), &v52);
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 496LL) |= 0x200000u;
                v29 = v51;
                if ( v51 )
                  TxfDereferenceTxfVscb(v51);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v33, 0LL);
              }
              v16 = a5;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v29, v59);
      if ( v27 )
        TxfDereferenceTxfScb(v27);
      if ( v49 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
      if ( !v64 )
      {
        if ( v14 == 1 || v14 == 4 )
        {
          v13 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 668248LL);
          return v13;
        }
        v39 = 0;
        v40 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v40 + 8) + 20LL) & 2) == 0 )
        {
          v39 = ~(unsigned __int8)*(_DWORD *)(v40 + 16) & 2;
          *(_DWORD *)(v40 + 16) |= 2u;
          v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v41 + 12) & 4) != 0 )
            *(_DWORD *)(v41 + 20) |= v39;
        }
        v42 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
        v9 = v42;
        if ( v42 >= 0 && v42 != 871 )
        {
          v43 = *(_DWORD *)(v40 + 16);
          v44 = ~v39;
          if ( (v43 & 0x2000000) == 0 )
          {
            v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v45 + 20) &= v44;
            v43 = *(_DWORD *)(v40 + 16);
          }
          *(_DWORD *)(v40 + 16) = v44 & v43;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && a6 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v9 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668363LL);
            }
            else
            {
              v9 = TxfOpenFileProcessing(
                     a1,
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                     0,
                     *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                     a8,
                     0LL);
              if ( (v9 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x200000u, 0, 0LL, 0LL, 0LL);
                v9 = NtfsOpenNewAttr(a1, (_DWORD)a2, a3, v11, a4, (__int64)a5, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 668326LL);
            v9 = -1073741790;
          }
        }
        if ( !*(_QWORD *)(a8 + 104) )
          return v9;
        if ( (v9 & 0x80000000) == 0 )
        {
          v46 = *(_QWORD *)(a8 + 112);
          if ( v46 )
            NtfsUpdateFileTimestampsForChange(v11, v46, 0x400000LL);
        }
LABEL_105:
        *(_DWORD *)(a1 + 4) |= 4u;
        return v9;
      }
      v21 = a6;
    }
    if ( ((v14 - 1) & 0xFD) == 0 )
    {
      v38 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)v16, v21, a7, 0, a8);
      v9 = v38;
      if ( v38 != 259 && v38 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v9;
    }
    if ( (v14 & 0xFA) != 0 || v14 == 1 )
    {
      v9 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 668237LL);
      return v9;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668228LL);
      return v9;
    }
    v37 = NtfsOverwriteAttr((PVOID)a1, a4, (int)v16, v21, a7, a8);
    v9 = v37;
    if ( v37 == 259 || v37 == 871 || !*(_QWORD *)(a8 + 104) )
      return v9;
    if ( v37 >= 0 )
      NtfsUpdateFileTimestampsForModification(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL), v11, *(_QWORD *)(a8 + 112));
    goto LABEL_105;
  }
  return result;
}
