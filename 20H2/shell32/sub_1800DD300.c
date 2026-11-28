/*
 * XREFs of sub_1800DD300 @ 0x1800DD300
 * Callers:
 *     sub_180136D90 @ 0x180136D90 (sub_180136D90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD300(__int64 a1)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
}
