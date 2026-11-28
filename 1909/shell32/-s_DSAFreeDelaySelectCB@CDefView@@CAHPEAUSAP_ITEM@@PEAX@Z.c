/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801DDE90
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B832C (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801D3774 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1801DB9A8 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CDefView::s_DSAFreeDelaySelectCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    memset_0(p, 0, 0x20uLL);
  }
  return 1LL;
}
