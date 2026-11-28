/*
 * XREFs of sub_1C00477B0 @ 0x1C00477B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 */

__int64 __fastcall sub_1C00477B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  *(_DWORD *)(a3 + 1092) = KeQueryActiveProcessorCountEx(0xFFFFu);
  result = sub_1C0046C90(a3, &v6);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v6;
  return result;
}
