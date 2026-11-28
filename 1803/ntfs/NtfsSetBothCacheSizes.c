/*
 * XREFs of NtfsSetBothCacheSizes @ 0x1C0014E3C
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000DD28 (NtfsPostWriteProcessing.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsZeroDaxRange @ 0x1C003C390 (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A5684 (NtfsDeleteAllocationForward.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00B1508 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 *     NtfsOffloadUpdateScb @ 0x1C01C449C (NtfsOffloadUpdateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsSetBothCacheSizes(__int64 a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v5; // r9
  unsigned __int128 *v7; // r8
  __int64 v9; // r8
  unsigned __int128 v10; // xmm2
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-28h]

  v5 = a2;
  if ( a2 && *(_QWORD *)(a2 + 40) != *(_QWORD *)(a4 + 272) + 16LL && a1 )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, 0LL, 0LL);
    v5 = *(_QWORD *)(a4 + 264);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 24LL) )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 496) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a4 + 176);
    v10 = *(_OWORD *)a3;
    v11 = *a3;
    v14 = a3[2];
    v13 = __PAIR128__(*((unsigned __int64 *)&v10 + 1), v11);
    *(_QWORD *)&v13 = v11 - *(_QWORD *)(v9 + 1936);
    v12 = *(_QWORD *)(v9 + 1936);
    v7 = &v13;
    *((_QWORD *)&v13 + 1) -= v12;
  }
  else
  {
    v7 = (unsigned __int128 *)a3;
  }
  return NtfsSetCcFileSizes(v5, a4, v7);
}
