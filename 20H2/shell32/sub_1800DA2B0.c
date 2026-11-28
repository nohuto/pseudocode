/*
 * XREFs of sub_1800DA2B0 @ 0x1800DA2B0
 * Callers:
 *     sub_18012DA10 @ 0x18012DA10 (sub_18012DA10.c)
 *     sub_180130E50 @ 0x180130E50 (sub_180130E50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA2B0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
}
