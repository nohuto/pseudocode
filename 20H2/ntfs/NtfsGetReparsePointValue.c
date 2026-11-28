/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C014B7A8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_JunctionRedirectionTrust__private_IsEnabled @ 0x1C00324B8 (Feature_JunctionRedirectionTrust__private_IsEnabled.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsMapStream @ 0x1C0110FE8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C013DE40 (NtfsAccessCheck.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C014C2E4 (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0234990 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v6; // r12
  int v9; // edi
  char v10; // si
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // r9d
  __int64 v19; // rbx
  _REPARSE_DATA_BUFFER *v20; // rdi
  ULONG v21; // ecx
  PSLIST_ENTRY v22; // rax
  __int64 v23; // rdi
  ULONG v24; // r9d
  unsigned int v25; // esi
  __int64 v26; // r8
  NTSTATUS v27; // eax
  bool v28; // bl
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  unsigned int v30; // eax
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rdi
  unsigned int v32; // r8d
  ULONG ReparseTag; // eax
  _DWORD *i; // rcx
  __int64 v35; // rcx
  bool v36; // dl
  __int64 v37; // rdi
  ULONG v38; // r12d
  __int64 v39; // rdi
  unsigned int v40; // ebx
  KPROCESSOR_MODE v41; // al
  int v42; // eax
  unsigned int v43; // ebx
  PVOID v44; // rax
  unsigned int *v45; // rbx
  unsigned int v46; // edx
  unsigned int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // rbx
  PVOID v50; // rdi
  int Scb; // eax
  int v52; // r9d
  int v53; // r8d
  __int64 v54; // rax
  unsigned int v55; // ebx
  PVOID PoolWithTag; // rax
  PVOID v57; // rcx
  char v59; // [rsp+50h] [rbp-F8h] BYREF
  char v60; // [rsp+51h] [rbp-F7h]
  char v61; // [rsp+52h] [rbp-F6h]
  char v62; // [rsp+53h] [rbp-F5h]
  char v63; // [rsp+54h] [rbp-F4h]
  unsigned int v64; // [rsp+58h] [rbp-F0h]
  _DWORD Size[3]; // [rsp+5Ch] [rbp-ECh]
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  _REPARSE_DATA_BUFFER *v70; // [rsp+88h] [rbp-C0h]
  int v71; // [rsp+90h] [rbp-B8h]
  ULONG v72; // [rsp+94h] [rbp-B4h]
  _REPARSE_DATA_BUFFER *v73; // [rsp+98h] [rbp-B0h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+A0h] [rbp-A8h] BYREF
  PVOID EcpContext; // [rsp+A8h] [rbp-A0h] BYREF
  __int128 v76; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v77[17]; // [rsp+C0h] [rbp-88h] BYREF

  v6 = a4;
  v9 = 0;
  v60 = 0;
  v63 = 0;
  v62 = 0;
  if ( !a6 || (v10 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v10 = 0;
  memset(v77, 0, 0x58uLL);
  Src = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  Bcb = 0LL;
  Entry = 0LL;
  v63 = 1;
  v70 = *(_REPARSE_DATA_BUFFER **)(a2 + 184);
  v11 = 1;
  v71 = 1;
  v12 = *(_QWORD *)(v6 + 320);
  if ( v12 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 320) + 136LL), 1u);
      v9 = 1;
    }
    v13 = *(_QWORD *)(v6 + 320);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 24);
      if ( v14 )
      {
        if ( v70 != *(_REPARSE_DATA_BUFFER **)(v14 + 232) )
          v11 = 0;
        v71 = v11;
      }
    }
    if ( v9 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  }
  if ( !v11 )
  {
    v15 = *(_QWORD *)(v6 + 320);
    if ( (*(_DWORD *)(v15 + 4) & 0x40000) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 8LL);
      *(_QWORD *)&Size[1] = v16;
      NtfsAcquireSharedFcb(a1, v16, 0LL, 1);
      v60 = 1;
      if ( (*(_DWORD *)(v16 + 176) & 0x400) != 0 )
        goto LABEL_19;
      NtfsReleaseFcbEx(a1, v16, 0);
      v60 = 0;
    }
  }
  *(_QWORD *)&Size[1] = v6;
LABEL_19:
  v17 = *(_QWORD *)&Size[1] + 8LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(__int64 *)&Size[1],
          (_DWORD *)(*(_QWORD *)&Size[1] + 8LL),
          0xC0u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v77) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678111, v18, v17, *(__int64 *)&Size[1], 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A58DFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 678111LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v17, Size[1], 678111LL);
  }
  v76 = 0LL;
  v59 = 0;
  v19 = v77[0];
  if ( *(_BYTE *)(v77[0] + 8LL) )
  {
    LOWORD(v76) = 2 * *(unsigned __int8 *)(v77[0] + 9LL);
    WORD1(v76) = v76;
    *((_QWORD *)&v76 + 1) = v77[0] + *(unsigned __int16 *)(v77[0] + 10LL);
    v22 = NtfsCreateScb(a1, *(__int64 *)&Size[1], *(_DWORD *)v77[0], (const void **)&v76, 0, 0LL, &v59);
    v23 = (__int64)v22;
    if ( (*(_DWORD *)(&v22[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v22, v19);
    NtfsCreateInternalAttributeStream(a1, v23, 0, 0, (__int64)L"&(", 0LL);
    v24 = *(_DWORD *)(v19 + 48);
    if ( v24 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201043LL);
      v42 = NtfsRaiseFsLimitationStatusInternal(3, a1, Size[1], *(_QWORD *)(v19 + 48), 201043LL);
      goto LABEL_142;
    }
    NtfsMapStream(a1, v23, 0LL, v24, &Bcb, &Src);
    v21 = *(_DWORD *)(v19 + 48);
    v20 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v20 = (_REPARSE_DATA_BUFFER *)(v77[0] + *(unsigned __int16 *)(v77[0] + 20LL));
    Src = v20;
    v21 = *(_DWORD *)(v77[0] + 16LL);
    Bcb = (PVOID)v77[2];
    v77[2] = 0LL;
  }
  v73 = v20;
  LODWORD(NumberOfBytes) = v21;
  Size[0] = v21;
  v62 = 1;
  if ( v21 > 0x4000 )
  {
    v64 = v10 == 0 ? 0xC0000278 : 0;
    v25 = v64;
    if ( NtfsStatusDebugFlags
      && v64
      && v64 != 294
      && v64 - 298 > 1
      && v64 != -1073741802
      && v64 + 2147483643 > 1
      && v64 != 259
      && v64 != -1073741608 )
    {
      v26 = 678158LL;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
      goto LABEL_120;
    }
    goto LABEL_120;
  }
  v70 = v20;
  v27 = FsRtlValidateReparsePointBuffer(v21, v20);
  v64 = v27;
  if ( v27 >= 0 )
  {
    v28 = 1;
    v61 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(v20->ReparseTag),
          v59 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v59 = 0;
    }
    v30 = v20->ReparseDataLength + 24;
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v20->SymbolicLinkReparseBuffer;
    v32 = Size[0];
    if ( Size[0] < v30 )
      p_SymbolicLinkReparseBuffer = 0LL;
    ReparseTag = v73->ReparseTag;
    v72 = ReparseTag;
    ExtraCreateParameter = 0LL;
    EcpContext = 0LL;
    if ( *(_DWORD *)(a2 + 200) != ReparseTag )
    {
      *(_DWORD *)(a2 + 200) = ReparseTag;
      *(_QWORD *)(a2 + 216) = 0LL;
      if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0
        && ExtraCreateParameter
        && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
      {
        for ( i = *(_DWORD **)EcpContext; i != EcpContext; i = *(_DWORD **)i )
        {
          if ( i[4] == v72
            && (!p_SymbolicLinkReparseBuffer
             || *((_QWORD *)i + 3) == *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
             && *((_QWORD *)i + 4) == *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1)) )
          {
            *(_QWORD *)(a2 + 216) = i;
            break;
          }
        }
      }
      v32 = Size[0];
    }
    v35 = *(_QWORD *)(a2 + 216);
    v36 = v10 && (!v35 || (*(_DWORD *)(v35 + 20) & 0x40) == 0);
    if ( v35 )
    {
      *(_DWORD *)(v35 + 20) |= 1u;
      if ( !a6 )
        goto LABEL_81;
      if ( v59 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 8) != 0 )
        {
LABEL_81:
          if ( !v28 || v36 )
          {
            v54 = *(_QWORD *)(a2 + 216);
            if ( v54 && (*(_DWORD *)(v54 + 20) & 0x80u) != 0 && a6 )
            {
              v55 = v32;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v32, 0x4346744Eu);
              *(_QWORD *)(a3 + 160) = PoolWithTag;
              memmove(PoolWithTag, Src, v55);
              *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
            }
            v25 = 0;
            v64 = 0;
            goto LABEL_120;
          }
          v25 = 260;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 260LL, 678252LL);
          v64 = 260;
          v37 = a3;
          if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
            a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
          if ( !a5 && v70->ReparseTag == -1610612733 )
            NtfsAccessCheck(
              a1,
              a2,
              (_QWORD *)v6,
              0LL,
              a3,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
              1,
              0,
              0);
          if ( !(unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() )
          {
LABEL_100:
            v43 = NumberOfBytes;
            v44 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x4346744Eu);
            *(_QWORD *)(v37 + 160) = v44;
            memmove(v44, Src, v43);
            v45 = *(unsigned int **)(v37 + 160);
            *((_WORD *)v45 + 3) = a5;
            if ( !*(_BYTE *)(a1 + 28) && *v45 == -1610612724 )
            {
              v46 = v45[4];
              v47 = (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) != 0 ? v46 | 0x80000000 : v46 | 0x40000000;
              v45[4] = v47;
              if ( (unsigned int)Feature_JunctionRedirectionTrust__private_IsEnabled() )
                v45[4] |= *(unsigned __int8 *)(v6 + 36) << 28;
            }
            v48 = *(_QWORD *)(a2 + 216);
            if ( v48 && *(int *)(v48 + 20) < 0 )
              *(_WORD *)(v48 + 42) = a5;
            *(_QWORD *)(v37 + 56) = *v45;
            if ( *(_DWORD *)(*(_QWORD *)&Size[1] + 260LL) )
            {
              NtfsMoveFcbToDelayCloseTail(*(_QWORD *)&Size[1]);
            }
            else
            {
              v49 = *(_QWORD *)&Size[1];
              if ( !*(_DWORD *)(*(_QWORD *)&Size[1] + 20LL) )
              {
                v50 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList);
                Entry = v50;
                if ( v50 )
                {
                  Scb = (unsigned int)NtfsCreateScb(a1, v49, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  LOBYTE(v52) = 1;
                  LOBYTE(v53) = 1;
                  NtfsAddScbToFspClose(a1, Scb, v53, v52, v50);
                  Entry = 0LL;
                }
              }
            }
            goto LABEL_120;
          }
          v38 = v70->ReparseTag;
          if ( v70->ReparseTag != -1610612733 && v38 != -1610612724 )
          {
LABEL_99:
            v6 = a4;
            goto LABEL_100;
          }
          if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
            v38 = v73->ReparseTag;
          }
          v39 = a2 + 16;
          if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
            v39 = 0LL;
          v40 = *(unsigned __int8 *)(a4 + 36);
          v41 = NtfsEffectiveMode(a3);
          v42 = IoCheckRedirectionTrustLevel((unsigned int)(v38 != -1610612733) + 1, (unsigned int)v41, 0LL, v40, v39);
          LODWORD(v19) = v42;
          if ( v42 >= 0 )
          {
            v37 = a3;
            goto LABEL_99;
          }
LABEL_142:
          if ( NtfsStatusDebugFlags
            && (unsigned int)v42 < 0xFFFFFFED
            && v42 != -1073741802
            && (unsigned int)(v42 + 2147483643) > 1
            && (_DWORD)v19 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 678387LL);
          }
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 678387LL);
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 0x20) != 0 )
      {
        goto LABEL_81;
      }
      v28 = 0;
    }
    else
    {
      if ( !a6 )
        goto LABEL_81;
      v28 = v59 == 0;
    }
    v61 = v28;
    goto LABEL_81;
  }
  if ( v10 )
    v27 = 0;
  v64 = v27;
  v25 = v27;
  if ( NtfsStatusDebugFlags
    && v27
    && (unsigned int)(v27 - 298) > 1
    && (unsigned int)v27 < 0xFFFFFFED
    && v27 != -1073741802
    && (unsigned int)(v27 + 2147483643) > 1
    && v27 != -1073741608 )
  {
    v26 = 678192LL;
    goto LABEL_36;
  }
LABEL_120:
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList, Entry);
  v57 = (PVOID)v77[2];
  if ( v77[2] )
  {
    if ( !Bcb )
      goto LABEL_127;
    CcUnpinData(Bcb);
    v57 = (PVOID)v77[2];
  }
  else
  {
    v57 = Bcb;
    v77[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_127:
  if ( v57 )
  {
    CcUnpinData(v57);
    v77[2] = 0LL;
  }
  if ( v77[5] )
  {
    CcUnpinData((PVOID)v77[5]);
    v77[5] = 0LL;
  }
  if ( v77[9] )
  {
    CcUnpinData((PVOID)v77[9]);
    v77[9] = 0LL;
  }
  if ( v60 )
    NtfsReleaseFcbEx(a1, *(__int64 *)&Size[1], 0);
  return v25;
}
