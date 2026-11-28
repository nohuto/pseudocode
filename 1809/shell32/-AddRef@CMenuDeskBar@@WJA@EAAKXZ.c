/*
 * XREFs of ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18012F140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 144));
}
