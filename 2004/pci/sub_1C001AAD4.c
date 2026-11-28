/*
 * XREFs of sub_1C001AAD4 @ 0x1C001AAD4
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 */

__int64 __fastcall sub_1C001AAD4(__int64 a1, unsigned int a2, unsigned int a3, __int16 a4)
{
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  return sub_1C000D310(a1, a2, a3, (unsigned __int8 *)&v5, 4u, 2u);
}
