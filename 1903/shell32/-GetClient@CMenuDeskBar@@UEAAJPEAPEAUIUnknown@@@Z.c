/*
 * XREFs of ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18050B4E0
 * Callers:
 *     ?GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z @ 0x1801258F0 (-GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuDeskBar::GetClient(CMenuDeskBar *this, struct IUnknown **a2)
{
  return CBaseBar::GetClient(this, a2);
}
