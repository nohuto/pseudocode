/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C01B87D0
 * Callers:
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // ax
  PSLIST_ENTRY v16; // rax
  PSLIST_ENTRY v17; // rax
  PSLIST_ENTRY v18; // rax
  __int64 v19; // rcx
  const UNICODE_STRING *v20; // r14
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  PSLIST_ENTRY v28; // rax
  int v29; // r8d
  size_t Size; // [rsp+38h] [rbp-E0h]
  __int64 v31[12]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-60h]
  _QWORD v34[3]; // [rsp+C0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v31, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v31)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      210572,
      v12,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90003368CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 210572LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210572LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v31[0] + 8) )
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 168), (int *)v31[0], 1, v31);
  v33 = *(_QWORD *)(v31[0] + 56);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v31);
    memset(v31, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v31)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        210610,
        v13,
        *(_QWORD *)(a3 + 168) + 8LL,
        *(_QWORD *)(a3 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336B2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 210610LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210610LL);
    }
    if ( !*(_BYTE *)(v31[0] + 8) )
      NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a3 + 168), (int *)v31[0], 1, v31);
  }
  NtfsPreloadAllocationInternal((__int64)a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1830, (_SLIST_ENTRY *)a3, 1);
    LODWORD(v16[3].Next) = *(_DWORD *)(a3 + 436);
    BYTE6(v16[3].Next) = *(_BYTE *)(a3 + 446);
    WORD2(v16[3].Next) = *(_WORD *)(a3 + 444);
    HIDWORD(v16->Next) |= 1u;
    NtfsModifyAttributeFlags((__int64)a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = NtfsAddStructToRollbackList((__int64)a1, 1830, (_SLIST_ENTRY *)a2, 1);
  v17[2] = *(PSLIST_ENTRY)v10;
  HIDWORD(v17->Next) |= 2u;
  v18 = NtfsAddStructToRollbackList((__int64)a1, 1830, (_SLIST_ENTRY *)a3, 1);
  v20 = (const UNICODE_STRING *)(a3 + 248);
  v18[2] = *(PSLIST_ENTRY)(a3 + 248);
  HIDWORD(v18->Next) |= 2u;
  v21 = *(UNICODE_STRING *)(a3 + 248);
  *(UNICODE_STRING *)(a3 + 248) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v19, v31);
    memset(v31, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            0,
            (__int64)v31)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        210684,
        v22,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336FCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 210684LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210684LL);
    }
    v32 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(a1[8] + 472LL)) >> *(_BYTE *)(a1[8] + 480LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation((__int64)a1, a2, v31, (__int64 *)&NtfsLarge0, (char **)&v32, 0);
    v34[0] = *(_QWORD *)(a2 + 24);
    v34[1] = *(_QWORD *)(a2 + 32);
    v34[2] = v33;
    NtfsWriteFileSizes((__int64)a1, a2, v34, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v31);
  memset(v31, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v20,
          0LL,
          0,
          0LL,
          0,
          (__int64)v31)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      210742,
      v23,
      *(_QWORD *)(a3 + 168) + 8LL,
      *(_QWORD *)(a3 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033736LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 210742LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210742LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (int **)v31);
    v24 = *(_DWORD *)(a3 + 240);
    v25 = *(_QWORD *)(a3 + 168);
    if ( v31[5] )
    {
      LODWORD(Size) = 0;
      v26 = NtfsLookupExternalAttribute((__int64)a1, v25, v24, v20, 0LL, 0, 0LL, Size, (__int64)v31);
    }
    else
    {
      v26 = NtfsLookupInFileRecord((__int64)a1, v25, 0LL, v24, v20, 0LL, 0, 0LL, 0, (__int64)v31);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute((__int64)a1, a3, 128, (__int64)v20, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining((__int64)a1, *(_QWORD *)(a2 + 168)) )
  {
    v28 = NtfsAddStructToRollbackList((__int64)a1, 1827, *(_SLIST_ENTRY **)(a2 + 168), 1);
    v29 = ~(unsigned __int16)*((_DWORD *)&v28[2].Next + 3) & 0x200;
    *((_DWORD *)&v28[2].Next + 3) |= v29;
    *((_DWORD *)&v28[2].Next + 2) |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL);
    HIDWORD(v28->Next) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 210787LL);
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 210787LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation((__int64)a1, *(_QWORD *)(a2 + 168), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v31);
}
