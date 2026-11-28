/*
 * XREFs of NtfsCloneFileRecord @ 0x1C0124388
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0156FF0 (SplitFileRecord.c)
 * Callees:
 *     NtfsAllocateMftRecord @ 0x1C00BED3C (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C012447C (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C01245FC (NtfsVerifyFileRecordIsNotInUse.c)
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  LARGE_INTEGER v10; // r14
  _QWORD *QuadPart; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  v10 = FileOffset;
  QuadPart = (_QWORD *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, QuadPart, 1, a4, &v14, (LARGE_INTEGER)&FileOffset);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, (_DWORD)v14, v10.LowPart, 1);
  NtfsInitializeMftRecord(a1, v5, v10.LowPart, (_DWORD)v14, (__int64)*a4, (*(_DWORD *)(a2 + 176) & 0x10000000) != 0);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *(_WORD *)(v10.QuadPart + 6) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
