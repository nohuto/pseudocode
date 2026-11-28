/*
 * XREFs of sub_180262B40 @ 0x180262B40
 * Callers:
 *     sub_1802662A0 @ 0x1802662A0 (sub_1802662A0.c)
 *     sub_180266410 @ 0x180266410 (sub_180266410.c)
 *     sub_180266490 @ 0x180266490 (sub_180266490.c)
 * Callees:
 *     sub_180266300 @ 0x180266300 (sub_180266300.c)
 */

__int64 __fastcall sub_180262B40(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( *(_DWORD *)(a1 + 64) == -1 )
  {
    result = sub_180266300(a1, *(_QWORD *)(a1 + 8), a2, 1, (__int64)&v4);
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 64) = v4;
  }
  return result;
}
