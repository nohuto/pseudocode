/*
 * XREFs of ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x1800F8C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 128));
}
