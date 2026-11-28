/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C00D3A38
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C012C990 (NtfsOverwriteAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddScbToFspClose @ 0x1C00D29A4 (NtfsAddScbToFspClose.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C00D449C (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsAccessCheck @ 0x1C01271D0 (NtfsAccessCheck.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02351E0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int16 a5, char a6)
{
  int v9; // edi
  char v10; // r12
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // r9d
  __int64 v15; // rbx
  _REPARSE_DATA_BUFFER *v16; // rdi
  ULONG v17; // ecx
  NTSTATUS v18; // eax
  bool v19; // bl
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // rcx
  unsigned int v21; // r9d
  ULONG ReparseTag; // edi
  _QWORD *i; // rcx
  __int64 v24; // rcx
  bool v25; // dl
  __int64 v26; // rax
  unsigned int v27; // edi
  unsigned int v28; // ebx
  PVOID v29; // rax
  unsigned int *v30; // r8
  __int64 v31; // rcx
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  int v33; // ebx
  _QWORD *v34; // r15
  _QWORD *v35; // rax
  unsigned int v36; // edx
  unsigned int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 Scb; // rax
  __int64 v43; // rdi
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rdx
  unsigned int v47; // ebx
  PVOID PoolWithTag; // rax
  PVOID v49; // rcx
  int v51; // [rsp+28h] [rbp-120h]
  char v52; // [rsp+30h] [rbp-118h]
  char v53; // [rsp+50h] [rbp-F8h] BYREF
  char v54; // [rsp+51h] [rbp-F7h]
  char v55; // [rsp+52h] [rbp-F6h]
  char v56; // [rsp+53h] [rbp-F5h]
  char v57; // [rsp+54h] [rbp-F4h]
  unsigned int v58; // [rsp+58h] [rbp-F0h]
  _DWORD Size[3]; // [rsp+5Ch] [rbp-ECh]
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp-D8h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  PVOID EcpContext; // [rsp+88h] [rbp-C0h] BYREF
  int v65; // [rsp+90h] [rbp-B8h]
  __int128 v66; // [rsp+98h] [rbp-B0h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+A8h] [rbp-A0h] BYREF
  _REPARSE_DATA_BUFFER *v68; // [rsp+B0h] [rbp-98h]
  _QWORD v69[11]; // [rsp+C0h] [rbp-88h] BYREF

  v9 = 0;
  v54 = 0;
  v57 = 0;
  v56 = 0;
  if ( !a6 || (v10 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v10 = 0;
  memset(v69, 0, sizeof(v69));
  Src = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  Bcb = 0LL;
  Entry = 0LL;
  v57 = 1;
  EcpContext = *(PVOID *)(a2 + 184);
  v11 = 1;
  v65 = 1;
  v12 = *(_QWORD *)(a4 + 320);
  if ( v12 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v12 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 320) + 136LL), 1u);
      v9 = 1;
    }
    v38 = *(_QWORD *)(a4 + 320);
    if ( (*(_DWORD *)(v38 + 4) & 1) != 0 )
    {
      v39 = *(_QWORD *)(v38 + 24);
      if ( v39 )
      {
        if ( EcpContext != *(PVOID *)(v39 + 232) )
          v11 = 0;
        v65 = v11;
      }
    }
    if ( v9 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
  }
  if ( v11 )
    goto LABEL_5;
  v40 = *(_QWORD *)(a4 + 320);
  if ( (*(_DWORD *)(v40 + 4) & 0x40000) == 0 )
    goto LABEL_5;
  v41 = *(_QWORD *)(*(_QWORD *)(v40 + 48) + 8LL);
  *(_QWORD *)&Size[1] = v41;
  NtfsAcquireSharedFcb(a1, v41, 0LL, 1);
  v54 = 1;
  if ( (*(_DWORD *)(v41 + 176) & 0x400) == 0 )
  {
    NtfsReleaseFcbEx(a1, v41, 0);
    v54 = 0;
LABEL_5:
    *(_QWORD *)&Size[1] = a4;
  }
  v13 = *(_QWORD *)&Size[1] + 8LL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, Size[1], 0LL, 0LL, 0, 0LL, 0, (unsigned int)v69) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678097, v14, v13, *(__int64 *)&Size[1], 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A58D1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 678097LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v13, Size[1], 678097LL);
  }
  v66 = 0LL;
  v53 = 0;
  v15 = v69[0];
  if ( *(_BYTE *)(v69[0] + 8LL) )
  {
    LOWORD(v66) = 2 * *(unsigned __int8 *)(v69[0] + 9LL);
    WORD1(v66) = v66;
    *((_QWORD *)&v66 + 1) = v69[0] + *(unsigned __int16 *)(v69[0] + 10LL);
    Scb = NtfsCreateScb(a1, Size[1], *(_DWORD *)v69[0], (unsigned int)&v66, 0, 0LL, (__int64)&v53);
    v43 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v15);
    NtfsCreateInternalAttributeStream(a1, v43, 0, 0, (__int64)L"&(", 0LL);
    v44 = *(unsigned int *)(v15 + 48);
    if ( (unsigned int)v44 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201024LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, Size[1], *(_QWORD *)(v15 + 48), 201024LL, v51, v52);
      __debugbreak();
    }
    NtfsMapStream(a1, v43, 0LL, v44, &Bcb, &Src);
    v17 = *(_DWORD *)(v15 + 48);
    v16 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v16 = (_REPARSE_DATA_BUFFER *)(v69[0] + *(unsigned __int16 *)(v69[0] + 20LL));
    Src = v16;
    v17 = *(_DWORD *)(v69[0] + 16LL);
    Bcb = (PVOID)v69[2];
    v69[2] = 0LL;
  }
  LODWORD(NumberOfBytes) = v17;
  Size[0] = v17;
  v56 = 1;
  if ( v17 > 0x4000 )
  {
    v58 = v10 == 0 ? 0xC0000278 : 0;
    v27 = v58;
    if ( !NtfsStatusDebugFlags
      || v58 == 294
      || !v58
      || v58 - 298 <= 1
      || v58 == -1073741608
      || v58 == -1073741802
      || v58 + 2147483643 <= 1
      || v58 == 259 )
    {
      goto LABEL_117;
    }
    v45 = 678144LL;
LABEL_95:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v45);
    goto LABEL_117;
  }
  v68 = v16;
  v18 = FsRtlValidateReparsePointBuffer(v17, v16);
  v58 = v18;
  if ( v18 >= 0 )
  {
    v19 = 1;
    v55 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(v16->ReparseTag),
          v53 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v53 = 0;
    }
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v16->SymbolicLinkReparseBuffer;
    v21 = Size[0];
    if ( Size[0] < (unsigned int)v16->ReparseDataLength + 24 )
      p_SymbolicLinkReparseBuffer = 0LL;
    *(_QWORD *)&v66 = p_SymbolicLinkReparseBuffer;
    ReparseTag = v16->ReparseTag;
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
        for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
        {
          if ( *((_DWORD *)i + 4) == ReparseTag )
          {
            if ( !(_QWORD)v66 )
              goto LABEL_23;
            v46 = i[3] - *(_QWORD *)v66;
            if ( !v46 )
              v46 = i[4] - *(_QWORD *)(v66 + 8);
            if ( !v46 )
            {
LABEL_23:
              *(_QWORD *)(a2 + 216) = i;
              break;
            }
          }
        }
      }
      v21 = Size[0];
    }
    v24 = *(_QWORD *)(a2 + 216);
    v25 = v10 && (!v24 || (*(_DWORD *)(v24 + 20) & 0x40) == 0);
    if ( !v24 )
    {
      if ( !a6 )
        goto LABEL_35;
      v19 = v53 == 0;
      goto LABEL_34;
    }
    *(_DWORD *)(v24 + 20) |= 1u;
    if ( a6 )
    {
      if ( v53 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 8) != 0 )
          goto LABEL_35;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 0x20) == 0 )
      {
LABEL_33:
        v19 = 0;
LABEL_34:
        v55 = v19;
      }
    }
LABEL_35:
    if ( !v19 || v25 )
    {
      v26 = *(_QWORD *)(a2 + 216);
      if ( v26 && (*(_DWORD *)(v26 + 20) & 0x80u) != 0 && a6 )
      {
        v47 = v21;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v21, 0x4346744Eu);
        a3[20] = PoolWithTag;
        memmove(PoolWithTag, Src, v47);
        *(_WORD *)(a3[20] + 6LL) = 0;
      }
      v27 = 0;
      v58 = 0;
    }
    else
    {
      v27 = 260;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 260LL, 678238LL);
      v58 = 260;
      if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
        a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
      if ( !a5 && v68->ReparseTag == -1610612733 )
        NtfsAccessCheck(
          a1,
          a2,
          a4,
          0,
          (__int64)a3,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
          1,
          0,
          0);
      v28 = NumberOfBytes;
      v29 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x4346744Eu);
      a3[20] = v29;
      memmove(v29, Src, v28);
      v30 = (unsigned int *)a3[20];
      *((_WORD *)v30 + 3) = a5;
      if ( !*(_BYTE *)(a1 + 24) && *v30 == -1610612724 )
      {
        v36 = v30[4];
        if ( (*(_DWORD *)(*(_QWORD *)&Size[1] + 176LL) & 0x10000000) != 0 )
          v37 = v36 | 0x80000000;
        else
          v37 = v36 | 0x40000000;
        v30[4] = v37;
      }
      v31 = *(_QWORD *)(a2 + 216);
      if ( v31 && *(int *)(v31 + 20) < 0 )
        *(_WORD *)(v31 + 42) = a5;
      a3[7] = *v30;
      if ( *(_DWORD *)(*(_QWORD *)&Size[1] + 260LL) )
      {
        NtfsMoveFcbToDelayCloseTail(*(_QWORD *)&Size[1]);
      }
      else
      {
        v33 = Size[1];
        if ( !*(_DWORD *)(*(_QWORD *)&Size[1] + 20LL) )
        {
          v34 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList);
          Entry = v34;
          if ( v34 )
          {
            v35 = (_QWORD *)NtfsCreateScb(a1, v33, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            NtfsAddScbToFspClose(a1, v35, 1, 1, v34);
            Entry = 0LL;
          }
        }
      }
    }
    goto LABEL_117;
  }
  if ( v10 )
    v18 = 0;
  v58 = v18;
  v27 = v18;
  if ( NtfsStatusDebugFlags
    && v18
    && (unsigned int)(v18 - 298) > 1
    && (unsigned int)v18 < 0xFFFFFFED
    && v18 != -1073741608
    && v18 != -1073741802
    && (unsigned int)(v18 + 2147483643) > 1 )
  {
    v45 = 678178LL;
    goto LABEL_95;
  }
LABEL_117:
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList, Entry);
  v49 = (PVOID)v69[2];
  if ( !v69[2] )
  {
    v49 = Bcb;
    v69[2] = Bcb;
LABEL_121:
    Bcb = 0LL;
    goto LABEL_122;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v49 = (PVOID)v69[2];
    goto LABEL_121;
  }
LABEL_122:
  if ( v49 )
  {
    CcUnpinData(v49);
    v69[2] = 0LL;
  }
  if ( v69[5] )
  {
    CcUnpinData((PVOID)v69[5]);
    v69[5] = 0LL;
  }
  if ( v69[9] )
  {
    CcUnpinData((PVOID)v69[9]);
    v69[9] = 0LL;
  }
  if ( v54 )
    NtfsReleaseFcbEx(a1, *(__int64 *)&Size[1], 0);
  return v27;
}
