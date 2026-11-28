/*
 * XREFs of sub_1800263E0 @ 0x1800263E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 */

__int64 __fastcall sub_1800263E0(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  result = sub_1800BC740(a1 + 224);
  *(_BYTE *)(a1 + 256) = 1;
  return result;
}
