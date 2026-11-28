/*
 * XREFs of NtfsFileNameIsInExpression @ 0x1C0146BBC
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFileNameIsInExpression(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int16 v4; // ax
  __int64 v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-10h] BYREF

  v8[0] = 0LL;
  v7[0] = 0LL;
  WORD1(v8[0]) = 2 * *(unsigned __int8 *)(a2 + 64);
  LOWORD(v8[0]) = WORD1(v8[0]);
  v8[1] = a2 + 66;
  v4 = *(unsigned __int8 *)(a3 + 64);
  *(_DWORD *)((char *)v7 + 2) = (unsigned __int16)(2 * v4);
  LOWORD(v7[0]) = 2 * v4;
  v5 = a3 + 66;
  LOBYTE(a3) = a4;
  v7[1] = v5;
  return FsRtlIsNameInUnUpcasedExpression(v8, v7, a3, a1);
}
