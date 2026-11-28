/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C0125D20
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0055C18 (TxfCurrentCommittedVersion.c)
 *     NtfsGetReparsePointValue @ 0x1C00D3A38 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D61FC (TxfUseCurrentFileInfo.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D7194 (NtfsUpdateScbFromMemory.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0125C4C (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C0126AA0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C0126DE0 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsOpenNewAttr @ 0x1C012C0AC (NtfsOpenNewAttr.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C014E7F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     TxfDereferenceTxfScb @ 0x1C016ECBC (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01707A0 (TxfDereferenceTxfVscb.c)
 *     TxfCreateTxfScb @ 0x1C01779D8 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C025B268 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025D250 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // edi
  char v14; // r12
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // ax
  __int16 v19; // cx
  __int64 result; // rax
  int v21; // ebx
  wchar_t *v22; // rcx
  char v23; // bl
  __int64 v24; // rbx
  __int64 v25; // rdx
  const UNICODE_STRING *v26; // rdi
  __int64 v27; // r10
  __int64 v28; // rcx
  const void **v29; // rbx
  unsigned __int8 v30; // al
  int v31; // r13d
  wchar_t *v32; // rcx
  __int64 v33; // rcx
  const void **TxfScb; // rax
  __int64 v35; // rdx
  __int64 v36; // r13
  __int64 v37; // rcx
  _QWORD *v38; // rax
  int v39; // eax
  unsigned int v40; // eax
  int v41; // r12d
  __int64 v42; // r13
  __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  int v46; // r12d
  __int64 v47; // rax
  int v48; // edi
  __int64 v49; // rdx
  char v50; // [rsp+61h] [rbp-187h]
  int v51; // [rsp+64h] [rbp-184h] BYREF
  int v52[2]; // [rsp+68h] [rbp-180h]
  int v53; // [rsp+70h] [rbp-178h]
  __int64 v54; // [rsp+78h] [rbp-170h]
  __int64 v55; // [rsp+80h] [rbp-168h]
  const void **v56; // [rsp+88h] [rbp-160h]
  PIRP Irp; // [rsp+90h] [rbp-158h]
  PVOID v58; // [rsp+98h] [rbp-150h]
  __int128 v59; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v60; // [rsp+B0h] [rbp-138h]
  __int128 v61; // [rsp+C0h] [rbp-128h]
  __int128 v62; // [rsp+D0h] [rbp-118h]
  __int128 v63; // [rsp+E0h] [rbp-108h]
  __int64 v64; // [rsp+F0h] [rbp-F8h]
  _BYTE v65[8]; // [rsp+100h] [rbp-E8h] BYREF
  __int64 v66; // [rsp+108h] [rbp-E0h]
  __int64 v67; // [rsp+110h] [rbp-D8h]
  __int64 v68; // [rsp+118h] [rbp-D0h]
  _OWORD v69[5]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+170h] [rbp-78h]
  __int128 v71; // [rsp+180h] [rbp-68h] BYREF
  __int128 v72; // [rsp+190h] [rbp-58h]
  __int64 v73; // [rsp+1A0h] [rbp-48h]

  v53 = a4;
  v55 = a3;
  Irp = a2;
  v9 = a5;
  v54 = a5;
  v66 = a5;
  v52[0] = a6;
  v67 = a8;
  v10 = 0;
  v11 = *(_QWORD *)(a8 + 96);
  v68 = v11;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v69, 0, sizeof(v69));
    v70 = 0LL;
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v69)
      && (v12 = *(unsigned __int16 *)(*(_QWORD *)&v69[0] + 20LL), *(_WORD *)(v12 + *(_QWORD *)&v69[0] + 2)) )
    {
      v13 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667828LL);
      v10 = -1073741790;
    }
    else
    {
      v13 = -1073741790;
    }
    NtfsCleanupAttributeContext(v12, v69);
    if ( v10 )
      return v10;
  }
  else
  {
    v13 = -1073741790;
  }
  v14 = *(_BYTE *)(*(_QWORD *)(a8 + 176) + 19LL);
  v15 = *(_QWORD *)(a8 + 184);
  v51 = 0;
  if ( !*(_QWORD *)(v11 + 320) || TxfUseCurrentFileInfo(a1, v11, 1, v15) )
  {
    v16 = *(_DWORD *)(v11 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v11, &v51, v65);
    LOWORD(v16) = v51;
  }
  if ( (v16 & 0x400) != 0 )
  {
    v17 = 0;
    if ( *(_WORD *)a5 != 8 || v52[0] != 160 || **(_QWORD **)(a5 + 8) != 0x30003300490024LL )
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
    result = NtfsGetReparsePointValue(a1, a8, Irp, v11, v17, 1);
    if ( (int)result < 0 || (_DWORD)result == 260 )
      return result;
  }
  v21 = v52[0];
  if ( v52[0] != 160 )
  {
    if ( *(_WORD *)a5
      || v52[0] != 128
      || (*(_DWORD *)(v11 + 4) & 0x100) != 0
      || TxfIsolatedOpenOfLockedFile(a1, a8, v52[0], v11) )
    {
      v29 = 0LL;
      v56 = 0LL;
      v50 = 0;
      v30 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              v52[0],
              (PCUNICODE_STRING)a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v59);
      v31 = v30;
      v51 = v30;
      if ( v30 && *(_WORD *)v54 )
      {
        v32 = *(wchar_t **)(v54 + 8);
        if ( v32 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          memmove(v32, (const void *)(v59 + *(unsigned __int16 *)(v59 + 10)), *(unsigned __int16 *)v54);
        v31 = v51;
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v52[0], v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL), 1u);
        v50 = 1;
        if ( !(_BYTE)v31 )
          goto LABEL_79;
        TxfScb = (const void **)TxfCreateTxfScb(
                                  *(_QWORD *)(v11 + 96),
                                  *(_QWORD *)(v11 + 320),
                                  (unsigned int)v52[0],
                                  v54,
                                  1,
                                  0);
        v29 = TxfScb;
        v56 = TxfScb;
        if ( TxfScb )
        {
          v31 = (unsigned __int8)v31;
          if ( ((_BYTE)TxfScb[3] & 0x11) != 0 )
            v31 = 0;
          TxfDereferenceTxfScb(TxfScb);
          v29 = 0LL;
          v56 = 0LL;
        }
        if ( !(_BYTE)v31 )
        {
LABEL_79:
          v29 = (const void **)TxfCreateTxfScb(
                                 *(_QWORD *)(v11 + 96),
                                 *(_QWORD *)(v11 + 320),
                                 (unsigned int)v52[0],
                                 v54,
                                 1,
                                 1);
          v56 = v29;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
          v50 = 0;
          if ( v29 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v11, v52[0], v29 + 1, 0, (__int64)v29, 0LL);
            LOBYTE(v31) = 1;
            v51 = v31;
            TxfDereferenceTxfScb(v29);
            v33 = 0LL;
            v29 = 0LL;
            v56 = 0LL;
            v35 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v35 + 184) & 0x20) == 0 )
            {
              v71 = 0LL;
              v72 = 0LL;
              v73 = 0LL;
              v36 = 0LL;
              v58 = 0LL;
              v37 = *(_QWORD *)(v35 + 512);
              if ( (*(_DWORD *)(v37 + 24) & 6) != 0 )
              {
                v38 = (_QWORD *)TxfCurrentCommittedVersion(v37, 0, 1);
                v58 = v38;
                if ( v38 )
                  v36 = v38[14];
                if ( v36 )
                {
                  v71 = *(_OWORD *)(v36 + 24);
                  *(_QWORD *)&v72 = *(_QWORD *)(v36 + 40);
                  *((_QWORD *)&v72 + 1) = *(_QWORD *)(v36 + 456);
                  LOBYTE(v73) = *(_BYTE *)(v36 + 446);
                  BYTE1(v73) = (*(_DWORD *)(v36 + 184) & 8) != 0;
                  WORD1(v73) = *(_WORD *)(v36 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64 *)&v71);
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 496LL) |= 0x200000u;
                v33 = (__int64)v58;
                if ( v58 )
                  TxfDereferenceTxfVscb(v58);
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v35, 0LL);
              }
              LOBYTE(v31) = v51;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v33, &v59);
      if ( v29 )
        TxfDereferenceTxfScb(v29);
      if ( v50 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
      if ( !(_BYTE)v31 )
      {
        if ( v14 == 1 || v14 == 4 )
        {
          v13 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 668572LL);
          return v13;
        }
        v41 = 0;
        v42 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v42 + 8) + 20LL) & 2) == 0 )
        {
          v41 = ~(unsigned __int8)*(_DWORD *)(v42 + 16) & 2;
          *(_DWORD *)(v42 + 16) |= 2u;
          v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v43 + 12) & 4) != 0 )
            *(_DWORD *)(v43 + 20) |= v41;
        }
        v44 = NtfsCheckExistingFile((PVOID)a1, a7, 2);
        v10 = v44;
        if ( v44 >= 0 && v44 != 871 )
        {
          v45 = *(_DWORD *)(v42 + 16);
          v46 = ~v41;
          if ( (v45 & 0x2000000) == 0 )
          {
            v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v47 + 20) &= v46;
            v45 = *(_DWORD *)(v42 + 16);
          }
          *(_DWORD *)(v42 + 16) = v45 & v46;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v52[0] == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v10 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668687LL);
            }
            else
            {
              v48 = v55;
              v10 = TxfOpenFileProcessing(
                      a1,
                      v11,
                      0,
                      v55,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v10 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x200000, 0, 0LL, 0LL, 0LL);
                v10 = NtfsOpenNewAttr(a1, (_DWORD)Irp, v48, v11, v53, v54, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 668650LL);
            v10 = -1073741790;
          }
        }
        if ( !*(_QWORD *)(a8 + 104) )
          return v10;
        if ( (v10 & 0x80000000) == 0 )
        {
          v49 = *(_QWORD *)(a8 + 112);
          if ( v49 )
            NtfsUpdateFileTimestampsForChange(v11, v49, 0x400000LL);
        }
LABEL_105:
        *(_DWORD *)(a1 + 4) |= 4u;
        return v10;
      }
      v9 = v54;
      v21 = v52[0];
    }
    if ( ((v14 - 1) & 0xFD) == 0 )
    {
      v40 = NtfsOpenExistingAttr((PVOID)a1, Irp, v55, v9, v21, a7, 0, a8);
      v10 = v40;
      if ( v40 != 259 && v40 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v10;
    }
    if ( (v14 & 0xFA) != 0 || v14 == 1 )
    {
      v10 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 668561LL);
      return v10;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 668552LL);
      return v10;
    }
    v39 = NtfsOverwriteAttr((PVOID)a1, Irp, v53, v9, v21, a7, a8);
    v10 = v39;
    if ( v39 == 259 || v39 == 871 || !*(_QWORD *)(a8 + 104) )
      return v10;
    if ( v39 >= 0 )
      NtfsUpdateFileTimestampsForModification(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL), v11, *(_QWORD *)(a8 + 112));
    goto LABEL_105;
  }
  if ( *(wchar_t **)(v54 + 8) == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
    goto LABEL_41;
  v23 = NtfsLookupInFileRecord(
          a1,
          v11,
          (_DWORD *)(v11 + 8),
          0x90u,
          (PCUNICODE_STRING)v54,
          0LL,
          *(_BYTE *)(a8 + 156) & 0x20,
          0LL,
          0,
          (__int64)&v59);
  if ( v23 )
  {
    if ( *(_WORD *)v54 )
    {
      v22 = *(wchar_t **)(v54 + 8);
      if ( v22 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
        memmove(v22, (const void *)(v59 + *(unsigned __int16 *)(v59 + 10)), *(unsigned __int16 *)v54);
    }
  }
  NtfsCleanupAttributeContext((__int64)v22, &v59);
  if ( v23 )
  {
LABEL_41:
    if ( ((v14 - 1) & 0xFD) == 0 )
    {
      v24 = *(_QWORD *)(v11 + 320);
      *(_QWORD *)v52 = v24;
      if ( v24 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
        v25 = *(_QWORD *)(v24 + 24);
        if ( v25 && *(_QWORD *)(v25 + 232) != *(_QWORD *)(a8 + 184) )
          TxfReferenceTransactionForIsolation(a1);
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
      }
      v26 = (const UNICODE_STRING *)v54;
      v10 = NtfsOpenExistingAttr((PVOID)a1, Irp, v55, v54, 160, a7, 1, a8);
      if ( (v10 & 0x80000000) == 0
        && *(_QWORD *)(a8 + 136)
        && (*(_DWORD *)(v11 + 176) & 0x4000) != 0
        && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 704LL) )
      {
        v59 = 0LL;
        v60 = 0LL;
        v61 = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0x90u, v26, 0LL, 0, 0LL, 0, (__int64)&v59) )
        {
          NtfsUpdateIndexScbFromAttribute(a1);
        }
        else
        {
          v27 = *(_QWORD *)(a8 + 104);
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(v27 + 168) + 8,
            668111,
            0,
            *(_QWORD *)(v27 + 168) + 8LL,
            *(_QWORD *)(v27 + 168),
            *(_DWORD *)(v27 + 240),
            *(_WORD *)(v27 + 248) >> 1,
            *(void **)(v27 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A31CFLL);
          v10 = -1073741566;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 668113LL);
        }
        NtfsCleanupAttributeContext(v28, &v59);
      }
      return v10;
    }
    if ( v55 != *(_QWORD *)(*(_QWORD *)(v11 + 96) + 240LL) )
      v13 = -1073741771;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v13, 668007LL);
      return v13;
    }
    return v13;
  }
  if ( v14 == 1 || v14 == 4 )
  {
    v13 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 667987LL);
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 667991LL);
    return 3221225506LL;
  }
  return v13;
}
