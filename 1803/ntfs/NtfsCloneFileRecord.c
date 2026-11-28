/*
 * XREFs of NtfsCloneFileRecord @ 0x1C013471C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 * Callees:
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 */

PVOID __fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, LARGE_INTEGER FileOffset)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 QuadPart; // r14
  _QWORD *v11; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 88);
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  QuadPart = FileOffset.QuadPart;
  v11 = (_QWORD *)FileOffset.QuadPart;
  *(_QWORD *)FileOffset.QuadPart = MftRecord;
  NtfsPinMftRecord(a1, v5, v11, 1, a4, &v14, (LARGE_INTEGER)&FileOffset);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, (__int64)v14, (__int64 *)QuadPart, 1);
  NtfsInitializeMftRecord(a1, v5, QuadPart, (__int64)v14, *a4, (*(_DWORD *)(a2 + 160) & 0x10000000) != 0);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *(_WORD *)(QuadPart + 6) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
