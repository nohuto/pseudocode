/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801F5A48
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800BB834 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180200550 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_ClearDelayedViewInsertedItems(CDefView *this)
{
  int *v1; // rax
  int v3; // ebx
  _DWORD *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 107);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 107), v3);
    if ( ItemPtr[6] )
    {
      if ( *(_QWORD *)ItemPtr )
      {
        CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), v3);
      }
    }
  }
}
