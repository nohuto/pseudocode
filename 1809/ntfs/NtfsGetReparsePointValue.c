/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C011F270
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveFcbToDelayedCloseQueueTail @ 0x1C00AD5AC (NtfsMoveFcbToDelayedCloseQueueTail.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAccessCheck @ 0x1C00C7A30 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int16 a5, char a6)
{
  int v9; // edi
  char v10; // r12
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rbx
  _REPARSE_DATA_BUFFER *v19; // rcx
  ULONG v20; // ebx
  __int16 *v21; // rax
  int v22; // r9d
  __int64 v23; // rdi
  ULONG v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // r8
  NTSTATUS v27; // eax
  bool v28; // di
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  bool v30; // cf
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rbx
  ULONG ReparseTag; // eax
  _DWORD *i; // rcx
  __int64 v34; // rcx
  bool v35; // dl
  __int64 v36; // rdi
  ULONG v37; // r13d
  __int64 v38; // rdi
  unsigned int v39; // ebx
  KPROCESSOR_MODE v40; // al
  int v41; // eax
  int v42; // ebx
  unsigned int v43; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v45; // r8
  unsigned int v46; // edx
  unsigned int v47; // edx
  __int64 v48; // rcx
  _DWORD *v49; // rbx
  _SLIST_ENTRY **v50; // rdi
  __int16 *Scb; // rax
  PVOID v52; // rcx
  char v54; // [rsp+50h] [rbp-F8h]
  char v55; // [rsp+51h] [rbp-F7h] BYREF
  bool v56; // [rsp+52h] [rbp-F6h]
  char v57; // [rsp+53h] [rbp-F5h]
  char v58; // [rsp+54h] [rbp-F4h]
  unsigned int v59; // [rsp+58h] [rbp-F0h]
  _DWORD *v60; // [rsp+60h] [rbp-E8h]
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-D8h]
  _SLIST_ENTRY **v63; // [rsp+78h] [rbp-D0h] BYREF
  _REPARSE_DATA_BUFFER *v64; // [rsp+80h] [rbp-C8h]
  _REPARSE_DATA_BUFFER *v65; // [rsp+88h] [rbp-C0h]
  int v66; // [rsp+90h] [rbp-B8h]
  ULONG v67; // [rsp+94h] [rbp-B4h]
  void *Src; // [rsp+98h] [rbp-B0h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+A0h] [rbp-A8h] BYREF
  PVOID EcpContext; // [rsp+A8h] [rbp-A0h] BYREF
  const void *v71[2]; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v72[17]; // [rsp+C0h] [rbp-88h] BYREF

  v9 = 0;
  v54 = 0;
  v58 = 0;
  v57 = 0;
  v60 = 0LL;
  Bcb = 0LL;
  v63 = 0LL;
  if ( !a6 || (v10 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v10 = 0;
  v58 = 1;
  memset(v72, 0, 0x58uLL);
  v65 = *(_REPARSE_DATA_BUFFER **)(a2 + 184);
  v11 = 1;
  v66 = 1;
  v12 = *((_QWORD *)a4 + 40);
  if ( v12 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*((_QWORD *)a4 + 40) + 136LL), 1u);
      v9 = 1;
    }
    v13 = *((_QWORD *)a4 + 40);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 24);
      if ( v14 )
      {
        if ( v65 != *(_REPARSE_DATA_BUFFER **)(v14 + 232) )
          v11 = 0;
        v66 = v11;
      }
    }
    if ( v9 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  }
  if ( !v11 )
  {
    v15 = *((_QWORD *)a4 + 40);
    if ( (*(_DWORD *)(v15 + 4) & 0x40000) != 0 )
    {
      v16 = *(_DWORD **)(*(_QWORD *)(v15 + 48) + 8LL);
      v60 = v16;
      NtfsAcquireSharedFcb(a1, (__int64)v16, 0LL, 1);
      v54 = 1;
      if ( (v16[44] & 0x400) != 0 )
        goto LABEL_19;
      NtfsReleaseFcbEx(a1, (__int64)v16, 0);
      v54 = 0;
    }
  }
  v60 = a4;
LABEL_19:
  v17 = (__int64)(v60 + 2);
  if ( !NtfsLookupInFileRecord(a1, (__int64)v60, v60 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v72) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 677587, 0, v17, (__int64)v60, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A56D3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 677587LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v17, (int)v60, 677587LL);
  }
  v18 = v72[0];
  if ( *(_BYTE *)(v72[0] + 8LL) )
  {
    LOWORD(v71[0]) = 2 * *(unsigned __int8 *)(v72[0] + 9LL);
    WORD1(v71[0]) = v71[0];
    v71[1] = (const void *)(v72[0] + *(unsigned __int16 *)(v72[0] + 10LL));
    v21 = NtfsCreateScb(a1, (__int64)v60, *(_DWORD *)v72[0], v71, 0, 0LL, &v55);
    v23 = (__int64)v21;
    if ( (*((_DWORD *)v21 + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v21, v18, v22);
    NtfsCreateInternalAttributeStream(a1, v23, 0, 0, (__int64)L"&(", 0LL);
    v24 = *(_DWORD *)(v18 + 48);
    if ( v24 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200943LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200943LL);
    }
    NtfsMapStream(a1, v23, 0LL, v24, &Bcb, &Src);
    v20 = *(_DWORD *)(v18 + 48);
    v19 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v19 = (_REPARSE_DATA_BUFFER *)(v72[0] + *(unsigned __int16 *)(v72[0] + 20LL));
    Src = v19;
    v20 = *(_DWORD *)(v72[0] + 16LL);
    Bcb = (PVOID)v72[2];
    v72[2] = 0LL;
  }
  v64 = v19;
  LODWORD(NumberOfBytes) = v20;
  v57 = 1;
  if ( v20 > 0x4000 )
  {
    v59 = v10 == 0 ? 0xC0000278 : 0;
    if ( NtfsStatusDebugFlags )
    {
      v25 = v59;
      if ( v59 )
      {
        v26 = 677634LL;
LABEL_30:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
        goto LABEL_100;
      }
    }
    goto LABEL_100;
  }
  v65 = v19;
  v27 = FsRtlValidateReparsePointBuffer(v20, v19);
  v59 = v27;
  if ( v27 >= 0 )
  {
    v28 = 1;
    v56 = 1;
    if ( (v60[44] & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(v64->ReparseTag),
          v55 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v55 = 0;
    }
    v30 = v20 < (unsigned int)v64->ReparseDataLength + 24;
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v64->SymbolicLinkReparseBuffer;
    if ( v30 )
      p_SymbolicLinkReparseBuffer = 0LL;
    ReparseTag = v64->ReparseTag;
    v67 = ReparseTag;
    if ( *(_DWORD *)(a2 + 200) != ReparseTag )
    {
      *(_DWORD *)(a2 + 200) = ReparseTag;
      *(_QWORD *)(a2 + 216) = 0LL;
      if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 72), &ExtraCreateParameter) >= 0
        && ExtraCreateParameter
        && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
      {
        for ( i = *(_DWORD **)EcpContext; i != EcpContext; i = *(_DWORD **)i )
        {
          if ( i[4] == v67
            && (!p_SymbolicLinkReparseBuffer
             || *((_QWORD *)i + 3) == *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
             && *((_QWORD *)i + 4) == *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1)) )
          {
            *(_QWORD *)(a2 + 216) = i;
            break;
          }
        }
      }
    }
    v34 = *(_QWORD *)(a2 + 216);
    v35 = v10 && (!v34 || (*(_DWORD *)(v34 + 20) & 0x40) == 0);
    if ( !v34 )
    {
      if ( a6 )
      {
        v28 = v55 == 0;
        v56 = v55 == 0;
      }
      goto LABEL_68;
    }
    *(_DWORD *)(v34 + 20) |= 1u;
    if ( a6 )
    {
      if ( v55 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 8) != 0 )
          goto LABEL_68;
        goto LABEL_65;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 0x20) == 0 )
      {
LABEL_65:
        v28 = 0;
        v56 = 0;
      }
    }
LABEL_68:
    if ( !v28 || v35 )
    {
      v59 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 260LL, 677728LL);
      v59 = 260;
      v36 = a3;
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
        a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
      if ( !a5 && v65->ReparseTag == -1610612733 )
        NtfsAccessCheck(
          a1,
          a2,
          a4,
          0LL,
          a3,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
          1,
          0,
          0);
      v37 = v65->ReparseTag;
      if ( v65->ReparseTag == -1610612733 || v37 == -1610612724 )
      {
        if ( (a4[1] & 8) == 0 )
        {
          NtfsUpdateFcbInfoFromDisk(a1, 0, 0, (__int64)a4, 0LL, 0LL);
          v37 = v64->ReparseTag;
        }
        v38 = a2 + 16;
        if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
          v38 = 0LL;
        v39 = *((unsigned __int8 *)a4 + 36);
        v40 = NtfsEffectiveMode(a3);
        v41 = IoCheckRedirectionTrustLevel((unsigned int)(v37 != -1610612733) + 1, (unsigned int)v40, 0LL, v39, v38);
        v42 = v41;
        if ( v41 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v41, 677840LL);
          NtfsRaiseStatusInternal(a1, v42, 0, 0, 677840LL);
        }
        v36 = a3;
      }
      v43 = NumberOfBytes;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x4346744Eu);
      *(_QWORD *)(v36 + 160) = PoolWithTag;
      memmove(PoolWithTag, Src, v43);
      v45 = *(unsigned int **)(v36 + 160);
      *((_WORD *)v45 + 3) = a5;
      if ( !*(_BYTE *)(a1 + 24) && *v45 == -1610612724 )
      {
        v46 = v45[4];
        if ( (v60[44] & 0x10000000) != 0 )
          v47 = v46 | 0x80000000;
        else
          v47 = v46 | 0x40000000;
        v45[4] = v47;
        v45[4] = v47 | (*((unsigned __int8 *)a4 + 36) << 28);
      }
      v48 = *(_QWORD *)(a2 + 216);
      if ( v48 && *(int *)(v48 + 20) < 0 )
        *(_WORD *)(v48 + 42) = a5;
      *(_QWORD *)(v36 + 56) = *v45;
      if ( v60[67] )
      {
        NtfsMoveFcbToDelayedCloseQueueTail((__int64)v60);
      }
      else
      {
        v49 = v60;
        if ( !v60[5] )
        {
          NtfsInitializeIrpContext(0LL, 1, 0, &v63);
          v50 = v63;
          if ( v63 )
          {
            Scb = NtfsCreateScb(a1, (__int64)v49, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            NtfsAddScbToFspClose(a1, Scb, 1, 1, v50);
            v63 = 0LL;
          }
        }
      }
    }
    goto LABEL_100;
  }
  if ( v10 )
    v27 = 0;
  v59 = v27;
  if ( NtfsStatusDebugFlags )
  {
    v25 = v59;
    if ( v59 )
    {
      v26 = 677668LL;
      goto LABEL_30;
    }
  }
LABEL_100:
  if ( v63 )
    NtfsCleanupIrpContext((__int64)v63, 1);
  v52 = (PVOID)v72[2];
  if ( v72[2] )
  {
    if ( !Bcb )
      goto LABEL_107;
    CcUnpinData(Bcb);
    v52 = (PVOID)v72[2];
  }
  else
  {
    v52 = Bcb;
    v72[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_107:
  if ( v52 )
  {
    CcUnpinData(v52);
    v72[2] = 0LL;
  }
  if ( v72[5] )
  {
    CcUnpinData((PVOID)v72[5]);
    v72[5] = 0LL;
  }
  if ( v72[9] )
  {
    CcUnpinData((PVOID)v72[9]);
    v72[9] = 0LL;
  }
  if ( v54 )
    NtfsReleaseFcbEx(a1, (__int64)v60, 0);
  return v59;
}
