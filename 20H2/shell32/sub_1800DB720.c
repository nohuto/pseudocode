/*
 * XREFs of sub_1800DB720 @ 0x1800DB720
 * Callers:
 *     sub_180137670 @ 0x180137670 (sub_180137670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB720(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
