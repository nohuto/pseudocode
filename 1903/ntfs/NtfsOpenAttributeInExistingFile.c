/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00F3080
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0050EA8 (TxfCurrentCommittedVersion.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     TxfDereferenceTxfScb @ 0x1C00DF0BC (TxfDereferenceTxfScb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00E8D04 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2FAC (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F3A90 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00F3DD0 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     TxfUseCurrentFileInfo @ 0x1C010EAD4 (TxfUseCurrentFileInfo.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013C5A4 (NtfsUpdateScbFromMemory.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfScb @ 0x1C014A8B4 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01D566C (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C022F828 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C02319A0 (TxfReferenceTransactionForIsolation.c)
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
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdi
  char v12; // si
  int v13; // eax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 result; // rax
  __int64 v17; // rsi
  __int16 v18; // dx
  __int16 v19; // ax
  __int16 v20; // cx
  int v21; // eax
  unsigned int v22; // ebx
  void *v23; // rcx
  __int64 TxfScb; // rax
  _QWORD *v25; // r8
  bool v26; // zf
  int v27; // eax
  __int64 Scb; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  char v33; // r14
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // r8
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // ebx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r8
  int v49; // [rsp+20h] [rbp-198h]
  char v50; // [rsp+60h] [rbp-158h]
  _QWORD *v51; // [rsp+68h] [rbp-150h]
  __int64 v52; // [rsp+70h] [rbp-148h]
  __int64 v53; // [rsp+70h] [rbp-148h]
  void *v54; // [rsp+78h] [rbp-140h]
  _QWORD v55[2]; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v56[6]; // [rsp+90h] [rbp-128h] BYREF
  _QWORD v57[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v58[19]; // [rsp+120h] [rbp-98h] BYREF

  v9 = 0;
  v10 = a8;
  v11 = *(_QWORD *)(a8 + 96);
  v55[1] = v11;
  memset(v57, 0, 0x58uLL);
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v58, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, 0LL, 0LL, 0, 0LL, 0, (__int64)v58) )
    {
      v43 = v58[0] + *(unsigned __int16 *)(v58[0] + 20LL);
      if ( *(_WORD *)(v43 + 2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667464LL);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v43, v58);
    if ( v9 )
      return v9;
  }
  v12 = *(_BYTE *)(*(_QWORD *)(v10 + 176) + 19LL);
  if ( !*(_QWORD *)(v11 + 320) || (unsigned int)TxfUseCurrentFileInfo(a1, v11, 1LL, *(_QWORD *)(v10 + 184), v49) )
  {
    v13 = *(_DWORD *)(v11 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v11, &a8, v55);
    LOWORD(v13) = a8;
  }
  if ( (v13 & 0x400) == 0 )
  {
    v14 = a6;
    goto LABEL_6;
  }
  v18 = 0;
  v14 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v19 = *(_WORD *)(v10 + 66);
    v20 = *(_WORD *)(v10 + 64);
    v18 = v19 + v20;
    if ( v19 )
    {
      v18 += 4;
    }
    else if ( v20 )
    {
      v18 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, v18, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_6:
    if ( v14 != 160 )
    {
      if ( !a5->Length
        && v14 == 128
        && (*(_DWORD *)(v11 + 4) & 0x100) == 0
        && !TxfIsolatedOpenOfLockedFile(a1, v10, 128, v11) )
      {
        goto LABEL_11;
      }
      v51 = 0LL;
      v50 = 0;
      memset(v57, 0, 0x58uLL);
      LODWORD(a8) = NtfsLookupInFileRecord(a1, v11, a5, 0LL, *(_BYTE *)(v10 + 156) & 0x20, 0LL, 0, (__int64)v57);
      if ( (_BYTE)a8 && v14 == 128 )
        memmove(a5->Buffer, (const void *)(v57[0] + *(unsigned __int16 *)(v57[0] + 10LL)), a5->Length);
      if ( TxfIsolatedOpenOfLockedFile(a1, v10, v14, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
        v50 = 1;
        if ( !(_BYTE)a8 )
          goto LABEL_56;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 320), v14, a5, 1, 0);
        v25 = (_QWORD *)TxfScb;
        v51 = (_QWORD *)TxfScb;
        if ( TxfScb )
        {
          v26 = (*(_BYTE *)(TxfScb + 24) & 0x11) == 0;
          v27 = (unsigned __int8)a8;
          if ( !v26 )
            v27 = 0;
          LODWORD(a8) = v27;
          TxfDereferenceTxfScb(v25, 0);
          v51 = 0LL;
        }
        if ( !(_BYTE)a8 )
        {
LABEL_56:
          v51 = (_QWORD *)TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 320), v14, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
          v50 = 0;
          if ( v51 )
          {
            Scb = NtfsCreateScb(a1, v11, v14, (int)v51 + 8, 0, (__int64)v51, 0LL);
            *(_QWORD *)(v10 + 104) = Scb;
            LOBYTE(Scb) = 1;
            LODWORD(a8) = Scb;
            TxfDereferenceTxfScb(v51, 0);
            v51 = 0LL;
            v52 = *(_QWORD *)(v10 + 104);
            if ( (*(_DWORD *)(v52 + 184) & 0x20) == 0 )
            {
              memset(v56, 0, 0x28uLL);
              v55[0] = 0LL;
              v29 = *(_QWORD *)(v52 + 512);
              if ( (*(_DWORD *)(v29 + 24) & 6) != 0 )
              {
                v30 = TxfCurrentCommittedVersion(v29, 0, 1);
                v54 = (void *)v30;
                if ( v30 )
                  v31 = *(_QWORD *)(v30 + 112);
                else
                  v31 = v55[0];
                if ( v31 )
                {
                  v56[0] = *(_QWORD *)(v31 + 24);
                  v56[1] = *(_QWORD *)(v31 + 32);
                  v56[2] = *(_QWORD *)(v31 + 40);
                  v56[3] = *(_QWORD *)(v31 + 456);
                  LOBYTE(v56[4]) = *(_BYTE *)(v31 + 446);
                  BYTE1(v56[4]) = (*(_DWORD *)(v31 + 184) & 8) != 0;
                  WORD1(v56[4]) = *(_WORD *)(v31 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(v10 + 104), v56);
                *(_DWORD *)(*(_QWORD *)(v10 + 104) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(v10 + 104) + 496LL) |= 0x200000u;
                v23 = v54;
                if ( v54 )
                  TxfDereferenceTxfVscb(v54);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v52, 0LL);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v23, v57);
      if ( v51 )
        TxfDereferenceTxfScb(v51, 0);
      if ( v50 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
      if ( (_BYTE)a8 )
      {
LABEL_11:
        if ( ((v12 - 1) & 0xFD) == 0 )
        {
          v15 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)a5, v14, a7, 0, v10);
          v9 = v15;
          if ( v15 != 259 && v15 != 871 )
          {
            if ( *(_QWORD *)(v10 + 104) )
              *(_DWORD *)(a1 + 4) &= ~4u;
          }
          return v9;
        }
        if ( (v12 & 0xFA) != 0 || v12 == 1 )
        {
          v9 = -1073741771;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 668171LL);
          return v9;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668162LL);
          return v9;
        }
        v21 = NtfsOverwriteAttr(a1, a4, (__int64)a5, v14, a7, v10);
        v9 = v21;
        if ( v21 == 259 || v21 == 871 || !*(_QWORD *)(v10 + 104) )
          return v9;
        if ( v21 >= 0 )
          NtfsUpdateFileTimestampsForModification(
            *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL),
            v11,
            *(_QWORD *)(v10 + 112));
LABEL_41:
        *(_DWORD *)(a1 + 4) |= 4u;
        return v9;
      }
      if ( v12 != 1 && v12 != 4 )
      {
        LODWORD(a8) = 0;
        v35 = *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
        v53 = v35;
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 8) + 20LL) & 2) == 0 )
        {
          v36 = *(_DWORD *)(v35 + 16);
          LODWORD(a8) = ~(_BYTE)v36 & 2;
          *(_DWORD *)(v35 + 16) = v36 | 2;
          v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v37 + 12) & 4) != 0 )
            *(_DWORD *)(v37 + 20) |= ~(_BYTE)v36 & 2;
        }
        v38 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
        v9 = v38;
        if ( v38 >= 0 && v38 != 871 )
        {
          v39 = *(_DWORD *)(v53 + 16);
          if ( (v39 & 0x2000000) != 0 )
          {
            v41 = ~(_DWORD)a8;
          }
          else
          {
            v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL) + 8LL);
            v41 = ~(_DWORD)a8;
            *(_DWORD *)(v40 + 20) &= ~(_DWORD)a8;
            v39 = *(_DWORD *)(v53 + 16);
          }
          *(_DWORD *)(v53 + 16) = v39 & v41;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v14 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v9 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668297LL);
            }
            else
            {
              v9 = TxfOpenFileProcessing(
                     a1,
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                     0,
                     *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL),
                     v10,
                     0LL);
              if ( (v9 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x200000u, 0, 0LL, 0LL, 0LL);
                v9 = NtfsOpenNewAttr(a1, a4, (__int64)a5, 128, 0, a7, 0LL, v10);
              }
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 668260LL);
            v9 = -1073741790;
          }
        }
        if ( !*(_QWORD *)(v10 + 104) )
          return v9;
        if ( (v9 & 0x80000000) == 0 )
        {
          v42 = *(_QWORD *)(v10 + 112);
          if ( v42 )
          {
            NtfsUpdateFileTimestampsForChange(v11, v42);
            *(_DWORD *)(a1 + 4) |= 4u;
            return v9;
          }
        }
        goto LABEL_41;
      }
      v22 = -1073741772;
      if ( !NtfsStatusDebugFlags )
        return v22;
      v48 = 668182LL;
LABEL_140:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v48);
      return v22;
    }
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v57, 0, 0x58uLL),
          v33 = NtfsLookupInFileRecord(a1, v11, a5, 0LL, *(_BYTE *)(v10 + 156) & 0x20, 0LL, 0, (__int64)v57),
          NtfsCleanupAttributeContext(v34, v57),
          v33) )
    {
      if ( ((v12 - 1) & 0xFD) == 0 )
      {
        v17 = *(_QWORD *)(v11 + 320);
        if ( v17 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
          v32 = *(_QWORD *)(v17 + 24);
          if ( v32 && *(_QWORD *)(v32 + 232) != *(_QWORD *)(v10 + 184) )
            TxfReferenceTransactionForIsolation(a1);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
        }
        v9 = NtfsOpenExistingAttr((PVOID)a1, a2, (__int64)a5, 160, a7, 1, v10);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(v10 + 136)
          && (*(_DWORD *)(v11 + 176) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(v10 + 104) + 704LL) )
        {
          memset(v57, 0, 0x58uLL);
          if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, a5, 0LL, 0, 0LL, 0, (__int64)v57) )
          {
            NtfsUpdateIndexScbFromAttribute(a1);
          }
          else
          {
            v47 = *(_QWORD *)(v10 + 104);
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(v47 + 168) + 8,
              667725,
              0,
              *(_QWORD *)(v47 + 168) + 8LL,
              *(_QWORD *)(v47 + 168),
              *(_DWORD *)(v47 + 240),
              *(_WORD *)(v47 + 248) >> 1,
              *(void **)(v47 + 256));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A304DLL);
            v9 = -1073741566;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 667727LL);
          }
          NtfsCleanupAttributeContext(v46, v57);
        }
        return v9;
      }
      v22 = -1073741790;
      if ( a3 != *(_QWORD *)(*(_QWORD *)(v11 + 96) + 240LL) )
        v22 = -1073741771;
      if ( !NtfsStatusDebugFlags )
        return v22;
      v48 = 667621LL;
      goto LABEL_140;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v44 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v45 = 667601LL;
        goto LABEL_122;
      }
    }
    else
    {
      v44 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v45 = 667605LL;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, v44, v45);
      }
    }
    return v44;
  }
  return result;
}
