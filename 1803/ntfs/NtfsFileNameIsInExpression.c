/*
 * XREFs of NtfsFileNameIsInExpression @ 0x1C0119594
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileNameIsInExpression(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rax
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  __int16 v7; // [rsp+22h] [rbp-26h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int16 v9; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+32h] [rbp-16h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v10 = 2 * *(unsigned __int8 *)(a2 + 64);
  v9 = v10;
  v11 = a2 + 66;
  v7 = 2 * *(unsigned __int8 *)(a3 + 64);
  v6 = v7;
  v4 = a3 + 66;
  LOBYTE(a3) = a4;
  v8 = v4;
  return FsRtlIsNameInUnUpcasedExpression(&v9, &v6, a3, a1);
}
