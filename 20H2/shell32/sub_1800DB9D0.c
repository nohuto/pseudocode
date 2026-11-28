/*
 * XREFs of sub_1800DB9D0 @ 0x1800DB9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB9D0(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 10);
  *((_DWORD *)a1 + 3) = 1;
  return 0LL;
}
