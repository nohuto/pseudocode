/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C01CB368
 * Callers:
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CA5F4 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  UNICODE_STRING *v9; // r15
  int v10; // r9d
  __int64 v11; // rcx
  int v12; // r9d
  __int16 v13; // dx
  __int16 v14; // ax
  PSLIST_ENTRY v15; // rax
  PSLIST_ENTRY v16; // rax
  PSLIST_ENTRY v17; // rax
  __int64 v18; // rcx
  const UNICODE_STRING *v19; // r14
  UNICODE_STRING v20; // xmm1
  int v21; // r9d
  __int64 v22; // r8
  int v23; // eax
  int v24; // r9d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  PSLIST_ENTRY v28; // rax
  int v29; // r8d
  size_t Size; // [rsp+38h] [rbp-100h]
  char v31; // [rsp+50h] [rbp-E8h]
  __int64 v32[12]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-70h]
  UNICODE_STRING v35; // [rsp+D0h] [rbp-68h]
  __int64 v36; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-50h]
  __int64 v38; // [rsp+F0h] [rbp-48h]

  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v31 = 0;
  memset(v32, 0, 0x58uLL);
  v9 = (UNICODE_STRING *)(a2 + 248);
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
          (__int64)v32)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210528, v10, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033660LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210528LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210528LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v32[0] + 8) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), v32[0], 1, v32);
  v11 = *(_QWORD *)(v32[0] + 56);
  v34 = v11;
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v32);
    memset(v32, 0, 0x58uLL);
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
            (__int64)v32)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210566, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033686LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210566LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210566LL);
    }
    if ( !*(_BYTE *)(v32[0] + 8) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), v32[0], 1, v32);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v13 = *(_WORD *)(a3 + 444);
  v14 = *(_WORD *)(a2 + 444);
  if ( v13 != v14 )
  {
    if ( v14 >= 0 && v13 < 0 && (!a4 || a5 >= 0) )
      v31 = 1;
    v15 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
    LODWORD(v15[3].Next) = *(_DWORD *)(a3 + 436);
    BYTE6(v15[3].Next) = *(_BYTE *)(a3 + 446);
    WORD2(v15[3].Next) = *(_WORD *)(a3 + 444);
    HIDWORD(v15->Next) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 444));
  }
  v16 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a2, 1);
  v16[2] = *(PSLIST_ENTRY)v9;
  HIDWORD(v16->Next) |= 2u;
  v17 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
  v19 = (const UNICODE_STRING *)(a3 + 248);
  v17[2] = *(PSLIST_ENTRY)(a3 + 248);
  HIDWORD(v17->Next) |= 2u;
  v35 = *(UNICODE_STRING *)(a3 + 248);
  v20 = v35;
  *(UNICODE_STRING *)(a3 + 248) = *v9;
  *v9 = v20;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v18, v32);
    memset(v32, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v9,
            0LL,
            0,
            0LL,
            0,
            (__int64)v32)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210640, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210640LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 210640LL);
    }
    v22 = *(_QWORD *)(a2 + 24);
    v33 = (v22 + *(unsigned int *)(*(_QWORD *)(a1 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    v23 = *(_DWORD *)(a2 + 184);
    if ( (v23 & 0x20000) != 0 && v22 > 0 && *(__int64 *)(a2 + 448) > 0 )
    {
      if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 210653LL);
      *(_QWORD *)(a2 + 448) = 0LL;
    }
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, (PVOID *)v32, (__int64 *)&NtfsLarge0, &v33, 0);
    v36 = *(_QWORD *)(a2 + 24);
    v37 = *(_QWORD *)(a2 + 32);
    v38 = v34;
    NtfsWriteFileSizes(a1, a2, &v36, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v18, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v19,
          0LL,
          0,
          0LL,
          0,
          (__int64)v32)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210700, v24, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003370CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210700LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 210700LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (PVOID *)v32);
    v25 = *(_QWORD *)(a3 + 168);
    if ( v32[5] )
    {
      LODWORD(Size) = 0;
      v26 = NtfsLookupExternalAttribute(a1, v25, *(_DWORD *)(a3 + 240), v19, 0LL, 0, 0LL, Size, (__int64)v32);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, 0LL, *(_DWORD *)(a3 + 240), v19, 0LL, 0, 0LL, 0, (__int64)v32);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v19, a5, 1, 1u, 0LL, 0LL);
  if ( v31 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 168)) )
  {
    v28 = NtfsAddStructToRollbackList(a1, 1827, *(_SLIST_ENTRY **)(a2 + 168), 1);
    v29 = ~(unsigned __int16)*((_DWORD *)&v28[2].Next + 3) & 0x200;
    *((_DWORD *)&v28[2].Next + 3) |= v29;
    *((_DWORD *)&v28[2].Next + 2) |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL);
    HIDWORD(v28->Next) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 176LL) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 210745LL);
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 4u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 210745LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 168), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v32);
}
