/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1800F1320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 24));
}
