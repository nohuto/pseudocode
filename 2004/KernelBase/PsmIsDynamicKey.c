/*
 * XREFs of PsmIsDynamicKey @ 0x18007D240
 * Callers:
 *     PsmIsChildKey @ 0x1800DF380 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
