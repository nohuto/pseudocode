/*
 * XREFs of ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x1800F8C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 40));
}
