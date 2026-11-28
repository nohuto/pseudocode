/*
 * XREFs of NtfsFileIsEqual @ 0x1C013EE40
 * Callers:
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C01E71E8 (NtfsDoesDirHaveCaseDifferingNames.c)
 * Callees:
 *     memcmp @ 0x1C002F700 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  __int16 v6; // r9
  USHORT v7; // r9
  USHORT v8; // cx
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  ConstantNameA.Buffer = (PWCH)(a2 + 66);
  *(_QWORD *)&ConstantNameA.Length = 0LL;
  v6 = *(unsigned __int8 *)(a2 + 64);
  *(_QWORD *)&ConstantNameB.Length = 0LL;
  v7 = 2 * v6;
  v8 = 2 * *(unsigned __int8 *)(a3 + 80);
  ConstantNameA.MaximumLength = v7;
  ConstantNameA.Length = v7;
  ConstantNameB.MaximumLength = v8;
  ConstantNameB.Length = v8;
  ConstantNameB.Buffer = (PWCH)(a3 + 82);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  return v7 == v8 && !memcmp((const void *)(a2 + 66), (const void *)(a3 + 82), v7);
}
