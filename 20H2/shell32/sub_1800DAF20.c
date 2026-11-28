/*
 * XREFs of sub_1800DAF20 @ 0x1800DAF20
 * Callers:
 *     sub_18012F700 @ 0x18012F700 (sub_18012F700.c)
 *     sub_18012F710 @ 0x18012F710 (sub_18012F710.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAF20(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
}
