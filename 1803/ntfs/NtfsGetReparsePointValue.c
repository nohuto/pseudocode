/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C010F96C
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAccessCheck @ 0x1C00F6090 (NtfsAccessCheck.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _IRP *a3, _QWORD *a4, __int16 a5, char a6)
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
  __int64 v20; // rdx
  bool v21; // bl
  bool v22; // cf
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // r15
  ULONG ReparseTag; // r14d
  _QWORD *i; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  ULONG v28; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int16 *Scb; // rax
  int v37; // r9d
  __int64 v38; // r14
  ULONG v39; // r9d
  __int64 v40; // rdx
  unsigned int v41; // edx
  unsigned int v42; // edx
  PVOID v43; // rcx
  char v45; // [rsp+50h] [rbp-E8h]
  unsigned int v46; // [rsp+54h] [rbp-E4h]
  __int64 v47; // [rsp+58h] [rbp-E0h]
  PVOID Bcb; // [rsp+60h] [rbp-D8h] BYREF
  char v49[4]; // [rsp+68h] [rbp-D0h] BYREF
  ULONG NumberOfBytes; // [rsp+6Ch] [rbp-CCh]
  int NumberOfBytes_4; // [rsp+70h] [rbp-C8h]
  void *Src; // [rsp+78h] [rbp-C0h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+80h] [rbp-B8h] BYREF
  PVOID EcpContext; // [rsp+88h] [rbp-B0h] BYREF
  _REPARSE_DATA_BUFFER *v55; // [rsp+90h] [rbp-A8h]
  const void *v56[3]; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD v57[12]; // [rsp+B0h] [rbp-88h] BYREF

  v9 = 0;
  v45 = 0;
  Bcb = 0LL;
  memset(v57, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 168);
  v11 = 1;
  NumberOfBytes_4 = 1;
  v12 = 0;
  v13 = a4[38];
  if ( v13 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v13 + 128)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a4[38] + 128LL), 1u);
      v12 = 1;
    }
    v32 = a4[38];
    if ( (*(_DWORD *)(v32 + 4) & 1) != 0 )
    {
      v33 = *(_QWORD *)(v32 + 24);
      if ( v33 )
      {
        if ( v10 != *(_QWORD *)(v33 + 232) )
          v11 = 0;
        NumberOfBytes_4 = v11;
      }
    }
    if ( v12 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v32 + 128));
  }
  if ( v11 )
    goto LABEL_3;
  v34 = a4[38];
  if ( (*(_DWORD *)(v34 + 4) & 0x40000) == 0 )
    goto LABEL_3;
  v35 = *(_QWORD *)(*(_QWORD *)(v34 + 48) + 8LL);
  v47 = v35;
  NtfsAcquireSharedFcb(a1, v35, 0LL, 1);
  v45 = 1;
  if ( (*(_DWORD *)(v35 + 160) & 0x400) == 0 )
  {
    NtfsReleaseFcbEx(a1, v35, 0);
    v45 = 0;
LABEL_3:
    v47 = (__int64)a4;
  }
  v14 = v47 + 8;
  if ( !NtfsLookupInFileRecord(a1, v47, (_DWORD *)(v47 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v57) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 676661, v15, v14, v47, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5335LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 676661LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v14, v47, 676661LL);
  }
  v16 = v57[0];
  if ( *(_BYTE *)(v57[0] + 8LL) )
  {
    LOWORD(v56[0]) = 2 * *(unsigned __int8 *)(v57[0] + 9LL);
    WORD1(v56[0]) = v56[0];
    v56[1] = (const void *)(v57[0] + *(unsigned __int16 *)(v57[0] + 10LL));
    Scb = NtfsCreateScb(a1, v47, *(_DWORD *)v57[0], v56, 0, 0LL, v49);
    v38 = (__int64)Scb;
    if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v16, v37);
    NtfsCreateInternalAttributeStream(a1, v38, 0, 0, (__int64)L"&(", 0LL);
    v39 = *(_DWORD *)(v16 + 48);
    if ( v39 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 200665LL);
      NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 200665LL);
    }
    NtfsMapStream(a1, v38, 0LL, v39, &Bcb, &Src);
    v18 = *(_DWORD *)(v16 + 48);
    v17 = (_REPARSE_DATA_BUFFER *)Src;
  }
  else
  {
    v17 = (_REPARSE_DATA_BUFFER *)(v57[0] + *(unsigned __int16 *)(v57[0] + 20LL));
    Src = v17;
    v18 = *(_DWORD *)(v57[0] + 16LL);
    Bcb = (PVOID)v57[2];
    v57[2] = 0LL;
  }
  NumberOfBytes = v18;
  if ( v18 > 0x4000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 676695LL);
    v46 = -1073741192;
  }
  else
  {
    v55 = v17;
    v19 = FsRtlValidateReparsePointBuffer(v18, v17);
    v46 = v19;
    if ( v19 >= 0 )
    {
      v21 = 1;
      if ( (*(_DWORD *)(v47 + 160) & 0x10000000) != 0
        && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v17->ReparseTag, v20) )
      {
        v9 = 1;
      }
      v22 = v18 < (unsigned int)v17->ReparseDataLength + 24;
      p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v17->SymbolicLinkReparseBuffer;
      if ( v22 )
        p_SymbolicLinkReparseBuffer = 0LL;
      ReparseTag = v17->ReparseTag;
      if ( *(_DWORD *)(a2 + 184) != ReparseTag )
      {
        *(_DWORD *)(a2 + 184) = ReparseTag;
        *(_QWORD *)(a2 + 192) = 0LL;
        if ( IoGetIrpExtraCreateParameter(a3, &ExtraCreateParameter) >= 0
          && ExtraCreateParameter
          && FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL) >= 0 )
        {
          for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
          {
            if ( *((_DWORD *)i + 4) == ReparseTag )
            {
              if ( !p_SymbolicLinkReparseBuffer )
                goto LABEL_20;
              v40 = i[3] - *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset;
              if ( !v40 )
                v40 = i[4] - *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1);
              if ( !v40 )
              {
LABEL_20:
                *(_QWORD *)(a2 + 192) = i;
                break;
              }
            }
          }
        }
      }
      v26 = *(_QWORD *)(a2 + 192);
      if ( !v26 )
      {
        if ( a6 )
          v21 = v9 == 0;
        goto LABEL_26;
      }
      *(_DWORD *)(v26 + 20) |= 1u;
      if ( a6 )
      {
        if ( v9 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 20LL) & 8) != 0 )
            goto LABEL_26;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 20LL) & 0x20) != 0 )
        {
          goto LABEL_26;
        }
        v21 = 0;
      }
LABEL_26:
      if ( v21
        && (!a6
         || (*(_DWORD *)(*(_QWORD *)(a2 + 160) + 16LL) & 0x200000) == 0
         || (v27 = *(_QWORD *)(a2 + 192)) != 0 && (*(_DWORD *)(v27 + 20) & 0x40) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260LL, 676788LL);
        v46 = 260;
        if ( (*(_BYTE *)(*((_QWORD *)a3 + 23) + 2LL) & 4) != 0 )
          a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
        if ( !a5 && v55->ReparseTag == -1610612733 )
          NtfsAccessCheck(
            a1,
            a2,
            a4,
            0LL,
            (__int64)a3,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 160) + 8LL) + 8LL) + 24LL),
            1);
        v28 = NumberOfBytes;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x4346744Eu);
        *((_QWORD *)a3 + 20) = PoolWithTag;
        memmove(PoolWithTag, Src, v28);
        v30 = (unsigned int *)*((_QWORD *)a3 + 20);
        *((_WORD *)v30 + 3) = a5;
        if ( !*(_BYTE *)(a1 + 28) && *v30 == -1610612724 )
        {
          v41 = v30[4];
          if ( (*(_DWORD *)(v47 + 160) & 0x10000000) != 0 )
            v42 = v41 | 0x80000000;
          else
            v42 = v41 | 0x40000000;
          v30[4] = v42;
        }
        v31 = *(_QWORD *)(a2 + 192);
        if ( v31 && *(int *)(v31 + 20) < 0 )
          *(_WORD *)(v31 + 42) = a5;
        *((_QWORD *)a3 + 7) = *v30;
      }
      else
      {
        v46 = 0;
      }
      goto LABEL_93;
    }
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 160) + 16LL) & 0x200000) != 0 )
        v19 = 0;
      v46 = v19;
    }
    if ( NtfsStatusDebugFlags && v46 )
      NtfsStatusTraceAndDebugInternal(0LL, v46, 676729LL);
  }
LABEL_93:
  v43 = (PVOID)v57[2];
  if ( !v57[2] )
  {
    v43 = Bcb;
    v57[2] = Bcb;
LABEL_95:
    Bcb = 0LL;
    goto LABEL_96;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v43 = (PVOID)v57[2];
    goto LABEL_95;
  }
LABEL_96:
  if ( v43 )
  {
    CcUnpinData(v43);
    v57[2] = 0LL;
  }
  if ( v57[5] )
  {
    CcUnpinData((PVOID)v57[5]);
    v57[5] = 0LL;
  }
  if ( v57[9] )
  {
    CcUnpinData((PVOID)v57[9]);
    v57[9] = 0LL;
  }
  if ( v45 )
    NtfsReleaseFcbEx(a1, v47, 0);
  return v46;
}
