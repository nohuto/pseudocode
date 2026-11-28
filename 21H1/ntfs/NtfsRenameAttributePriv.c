/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C01F414C
 * Callers:
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C012DA98 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     NtfsAllocateAttribute @ 0x1C0137FEC (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r15
  UNICODE_STRING *v10; // r13
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r12
  int v14; // r9d
  __int16 v15; // dx
  __int16 v16; // ax
  PSLIST_ENTRY v17; // rax
  PSLIST_ENTRY v18; // rax
  PSLIST_ENTRY v19; // rax
  __int64 v20; // rcx
  const UNICODE_STRING *v21; // r14
  UNICODE_STRING v22; // xmm1
  int v23; // r9d
  __int64 v24; // r8
  int v25; // eax
  int v26; // r9d
  unsigned int v27; // r8d
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // rcx
  PSLIST_ENTRY v31; // rax
  int v32; // r8d
  size_t v33; // [rsp+38h] [rbp-100h]
  char v34; // [rsp+50h] [rbp-E8h]
  signed __int64 v36; // [rsp+58h] [rbp-E0h] BYREF
  int v37[24]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v39; // [rsp+C8h] [rbp-70h]
  __int128 v40; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+E8h] [rbp-50h]

  v36 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v9 = 0;
  v34 = 0;
  memset(v37, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v37)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210525, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003365DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210525LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210525LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(*(_QWORD *)v37 + 8LL) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), *(__int64 *)v37, 1, (__int64 *)v37);
  v13 = *(_QWORD *)(*(_QWORD *)v37 + 56LL);
  v38 = v13;
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v37);
    memset(v37, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v37)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210563, v14, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033683LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210563LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210563LL);
    }
    if ( !*(_BYTE *)(*(_QWORD *)v37 + 8LL) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), *(__int64 *)v37, 1, (__int64 *)v37);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v15 = *(_WORD *)(a3 + 444);
  v16 = *(_WORD *)(a2 + 444);
  if ( v15 != v16 )
  {
    if ( v16 >= 0 && v15 < 0 && (!a4 || a5 >= 0) )
    {
      v9 = 1;
      v34 = 1;
    }
    v17 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
    LODWORD(v17[3].Next) = *(_DWORD *)(a3 + 436);
    BYTE6(v17[3].Next) = *(_BYTE *)(a3 + 446);
    WORD2(v17[3].Next) = *(_WORD *)(a3 + 444);
    HIDWORD(v17->Next) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 444));
  }
  v18 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a2, 1);
  v18[2] = *(PSLIST_ENTRY)v10;
  HIDWORD(v18->Next) |= 2u;
  v19 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
  v21 = (const UNICODE_STRING *)(a3 + 248);
  v19[2] = *(PSLIST_ENTRY)(a3 + 248);
  HIDWORD(v19->Next) |= 2u;
  v39 = *(UNICODE_STRING *)(a3 + 248);
  v22 = v39;
  *(UNICODE_STRING *)(a3 + 248) = *v10;
  *v10 = v22;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v20, v37);
    memset(v37, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            0,
            (__int64)v37)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210637, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336CDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210637LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210637LL);
    }
    v24 = *(_QWORD *)(a2 + 24);
    v36 = (v24 + *(unsigned int *)(*(_QWORD *)(a1 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    v25 = *(_DWORD *)(a2 + 184);
    if ( (v25 & 0x20000) != 0 && v24 > 0 && *(__int64 *)(a2 + 448) > 0 )
    {
      if ( (v25 & 0x200) != 0 )
      {
        v13 = v38;
        v9 = v34;
      }
      *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, (__int64 *)v37, (__int64 *)&NtfsLarge0, &v36, 0);
    v40 = *(_OWORD *)(a2 + 24);
    v41 = v13;
    NtfsWriteFileSizes(a1, a2, &v40, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v37);
  memset(v37, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v21,
          0LL,
          0,
          0LL,
          0,
          (__int64)v37)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210697, v26, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033709LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210697LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210697LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (__int64)v37);
    v27 = *(_DWORD *)(a3 + 240);
    v28 = *(_QWORD *)(a3 + 168);
    if ( *(_QWORD *)&v37[10] )
    {
      LODWORD(v33) = 0;
      v29 = NtfsLookupExternalAttribute(a1, v28, v27, v21, 0LL, 0, 0LL, v33, (__int64)v37);
    }
    else
    {
      v29 = NtfsLookupInFileRecord(a1, v28, 0LL, v27, v21, 0LL, 0, 0LL, 0, (__int64)v37);
    }
  }
  while ( v29 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v21, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 168)) )
  {
    v31 = NtfsAddStructToRollbackList(a1, 1827, *(_SLIST_ENTRY **)(a2 + 168), 1);
    v32 = ~(unsigned __int16)*((_DWORD *)&v31[2].Next + 3) & 0x200;
    *((_DWORD *)&v31[2].Next + 3) |= v32;
    *((_DWORD *)&v31[2].Next + 2) |= v32 & *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL);
    HIDWORD(v31->Next) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 168), 0LL);
  }
  NtfsCleanupAttributeContext(v30, v37);
}
