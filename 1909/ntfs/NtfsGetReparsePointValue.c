/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C011E34C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAccessCheck @ 0x1C00CF180 (NtfsAccessCheck.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsMapStream @ 0x1C00EDDA8 (NtfsMapStream.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C011EC24 (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int16 a5, char a6)
{
  char v9; // r12
  __int64 v10; // r15
  int v11; // ebx
  int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r14
  int v15; // r9d
  __int64 v16; // rbx
  _REPARSE_DATA_BUFFER *v17; // r14
  ULONG v18; // r15d
  NTSTATUS v19; // eax
  bool v20; // bl
  bool v21; // cf
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // r15
  ULONG ReparseTag; // r14d
  _QWORD *i; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v29; // rdx
  __int64 v30; // rcx
  PVOID v31; // rsi
  int v32; // eax
  int v33; // r9d
  int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 Scb; // rax
  __int64 v40; // r14
  ULONG v41; // r9d
  __int64 v42; // rdx
  PVOID v43; // rcx
  char v45; // [rsp+50h] [rbp-E8h]
  unsigned int v46; // [rsp+54h] [rbp-E4h]
  _DWORD *v47; // [rsp+58h] [rbp-E0h]
  PVOID Bcb; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v49[4]; // [rsp+68h] [rbp-D0h] BYREF
  _DWORD NumberOfBytes[3]; // [rsp+6Ch] [rbp-CCh]
  int v51; // [rsp+78h] [rbp-C0h]
  void *Src; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+90h] [rbp-A8h]
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+98h] [rbp-A0h] BYREF
  PVOID EcpContext; // [rsp+A0h] [rbp-98h] BYREF
  _REPARSE_DATA_BUFFER *v57; // [rsp+A8h] [rbp-90h]
  _QWORD v58[12]; // [rsp+B0h] [rbp-88h] BYREF

  v9 = 0;
  v45 = 0;
  memset(v58, 0, 0x58uLL);
  Bcb = 0LL;
  *(_QWORD *)&NumberOfBytes[1] = 0LL;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = 1;
  v51 = 1;
  v12 = 0;
  v13 = a4[40];
  if ( v13 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v13 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a4[40] + 136LL), 1u);
      v12 = 1;
    }
    v35 = a4[40];
    if ( (*(_DWORD *)(v35 + 4) & 1) != 0 )
    {
      v36 = *(_QWORD *)(v35 + 24);
      if ( v36 )
      {
        if ( v10 != *(_QWORD *)(v36 + 232) )
          v11 = 0;
        v51 = v11;
      }
    }
    if ( v12 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
  }
  if ( v11 )
    goto LABEL_3;
  v37 = a4[40];
  if ( (*(_DWORD *)(v37 + 4) & 0x40000) == 0 )
    goto LABEL_3;
  v38 = *(_QWORD *)(*(_QWORD *)(v37 + 48) + 8LL);
  v47 = (_DWORD *)v38;
  NtfsAcquireSharedFcb(a1, v38, 0LL, 1);
  v45 = 1;
  if ( (*(_DWORD *)(v38 + 176) & 0x400) == 0 )
  {
    NtfsReleaseFcbEx(a1, v38, 0);
    v45 = 0;
LABEL_3:
    v47 = a4;
  }
  v14 = (__int64)(v47 + 2);
  if ( !NtfsLookupInFileRecord(a1, (__int64)v47, v47 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v58) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 677683, v15, v14, (__int64)v47, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5733LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 677683LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v14, (int)v47, 677683LL);
  }
  v53 = 0LL;
  v54 = 0LL;
  v16 = v58[0];
  if ( *(_BYTE *)(v58[0] + 8LL) )
  {
    LOWORD(v53) = 2 * *(unsigned __int8 *)(v58[0] + 9LL);
    WORD1(v53) = v53;
    v54 = v58[0] + *(unsigned __int16 *)(v58[0] + 10LL);
    Scb = NtfsCreateScb(a1, (_DWORD)v47, *(_DWORD *)v58[0], (unsigned int)&v53, 0, 0LL, (__int64)v49);
    v40 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v16);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v41 = *(_DWORD *)(v16 + 48);
    if ( v41 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200984LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200984LL);
    }
    NtfsMapStream(a1, v40, 0LL, v41, &Bcb, &Src);
    v18 = *(_DWORD *)(v16 + 48);
    v17 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v17 = (_REPARSE_DATA_BUFFER *)(v58[0] + *(unsigned __int16 *)(v58[0] + 20LL));
    Src = v17;
    v18 = *(_DWORD *)(v58[0] + 16LL);
    Bcb = (PVOID)v58[2];
    v58[2] = 0LL;
  }
  NumberOfBytes[0] = v18;
  if ( v18 > 0x4000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 677717LL);
    v46 = -1073741192;
  }
  else
  {
    v57 = v17;
    v19 = FsRtlValidateReparsePointBuffer(v18, v17);
    v46 = v19;
    if ( v19 >= 0 )
    {
      v20 = 1;
      if ( (v47[44] & 0x10000000) != 0 && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v17->ReparseTag) )
        v9 = 1;
      v21 = v18 < (unsigned int)v17->ReparseDataLength + 24;
      p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v17->SymbolicLinkReparseBuffer;
      if ( v21 )
        p_SymbolicLinkReparseBuffer = 0LL;
      ReparseTag = v17->ReparseTag;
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
              if ( !p_SymbolicLinkReparseBuffer )
                goto LABEL_20;
              v42 = i[3] - *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset;
              if ( !v42 )
                v42 = i[4] - *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1);
              if ( !v42 )
              {
LABEL_20:
                *(_QWORD *)(a2 + 216) = i;
                break;
              }
            }
          }
        }
      }
      v25 = *(_QWORD *)(a2 + 216);
      if ( !v25 )
      {
        if ( a6 )
          v20 = v9 == 0;
        goto LABEL_26;
      }
      *(_DWORD *)(v25 + 20) |= 1u;
      if ( a6 )
      {
        if ( v9 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 8) != 0 )
            goto LABEL_26;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a2 + 216) + 20LL) & 0x20) != 0 )
        {
          goto LABEL_26;
        }
        v20 = 0;
      }
LABEL_26:
      if ( v20
        && (!a6
         || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0
         || (v26 = *(_QWORD *)(a2 + 216)) != 0 && (*(_DWORD *)(v26 + 20) & 0x40) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 677811LL);
        v46 = 260;
        if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
          a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
        if ( !a5 && v57->ReparseTag == -1610612733 )
          NtfsAccessCheck(
            a1,
            a2,
            a4,
            0LL,
            (__int64)a3,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
            1,
            0,
            0);
        v27 = NumberOfBytes[0];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes[0], 0x4346744Eu);
        a3[20] = PoolWithTag;
        memmove(PoolWithTag, Src, v27);
        v29 = (unsigned int *)a3[20];
        *((_WORD *)v29 + 3) = a5;
        if ( !*(_BYTE *)(a1 + 28) && *v29 == -1610612724 )
        {
          if ( (v47[44] & 0x10000000) != 0 )
            v29[4] |= 0x80000000;
          else
            v29[4] |= 0x40000000u;
        }
        v30 = *(_QWORD *)(a2 + 216);
        if ( v30 && *(int *)(v30 + 20) < 0 )
          *(_WORD *)(v30 + 42) = a5;
        a3[7] = *v29;
        if ( v47[65] )
        {
          NtfsMoveFcbToDelayCloseTail(v47);
        }
        else if ( !v47[5] )
        {
          v31 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList);
          *(_QWORD *)&NumberOfBytes[1] = v31;
          if ( v31 )
          {
            v32 = NtfsCreateScb(a1, (_DWORD)v47, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            LOBYTE(v33) = 1;
            LOBYTE(v34) = 1;
            NtfsAddScbToFspClose(a1, v32, v34, v33, v31);
            *(_QWORD *)&NumberOfBytes[1] = 0LL;
          }
        }
      }
      else
      {
        v46 = 0;
      }
      goto LABEL_96;
    }
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) != 0 )
        v19 = 0;
      v46 = v19;
    }
    if ( NtfsStatusDebugFlags && v46 )
      NtfsStatusTraceAndDebugInternal(0LL, v46, 677751LL);
  }
LABEL_96:
  if ( *(_QWORD *)&NumberOfBytes[1] )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList, *(PVOID *)&NumberOfBytes[1]);
  v43 = (PVOID)v58[2];
  if ( !v58[2] )
  {
    v43 = Bcb;
    v58[2] = Bcb;
LABEL_100:
    Bcb = 0LL;
    goto LABEL_101;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v43 = (PVOID)v58[2];
    goto LABEL_100;
  }
LABEL_101:
  if ( v43 )
  {
    CcUnpinData(v43);
    v58[2] = 0LL;
  }
  if ( v58[5] )
  {
    CcUnpinData((PVOID)v58[5]);
    v58[5] = 0LL;
  }
  if ( v58[9] )
  {
    CcUnpinData((PVOID)v58[9]);
    v58[9] = 0LL;
  }
  if ( v45 )
    NtfsReleaseFcbEx(a1, (__int64)v47, 0);
  return v46;
}
