/*
 * XREFs of PsmIsDynamicKey @ 0x180072480
 * Callers:
 *     PsmIsChildKey @ 0x1800C4070 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
