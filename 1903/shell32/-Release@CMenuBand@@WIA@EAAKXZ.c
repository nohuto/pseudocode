/*
 * XREFs of ?Release@CMenuBand@@WIA@EAAKXZ @ 0x1801256E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuBand::Release(__int64 a1)
{
  return CQuickLinks::Release((CQuickLinks *)(a1 - 128));
}
