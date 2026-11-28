/*
 * XREFs of sub_1804BFD20 @ 0x1804BFD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 *     sub_1804C0F70 @ 0x1804C0F70 (sub_1804C0F70.c)
 */

__int64 __fastcall sub_1804BFD20(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = -2147024809;
  if ( (int)sub_1801CC0E8(a2, (__int64)&off_1805D9F60, &v5) >= 0 && !v5 )
    return (unsigned int)sub_1804C0F70(a1 - 16, *(_QWORD *)(a1 + 32));
  return v3;
}
