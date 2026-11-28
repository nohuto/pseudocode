/*
 * XREFs of sub_1800ADB3C @ 0x1800ADB3C
 * Callers:
 *     sub_1800026A0 @ 0x1800026A0 (sub_1800026A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ADB3C(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  return result;
}
