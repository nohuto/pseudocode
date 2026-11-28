/*
 * XREFs of NtfsFileNameIsEqual @ 0x1C014C300
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 * Callees:
 *     memcmp @ 0x1C002F700 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileNameIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  __int16 v5; // cx
  USHORT v6; // cx
  char v7; // bl
  USHORT v8; // ax
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-10h] BYREF

  v5 = *(unsigned __int8 *)(a3 + 64);
  *(_QWORD *)&ConstantNameA.Length = 0LL;
  *(_QWORD *)&ConstantNameB.Length = 0LL;
  v6 = 2 * v5;
  v7 = 0;
  v8 = 2 * *(unsigned __int8 *)(a2 + 64);
  ConstantNameA.Buffer = (PWCH)(a2 + 66);
  ConstantNameA.MaximumLength = v8;
  ConstantNameA.Length = v8;
  ConstantNameB.MaximumLength = v6;
  ConstantNameB.Length = v6;
  ConstantNameB.Buffer = (PWCH)(a3 + 66);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  if ( v8 == v6 )
    return memcmp((const void *)(a2 + 66), (const void *)(a3 + 66), v8) == 0;
  return v7;
}
