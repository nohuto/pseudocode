/*
 * XREFs of ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801D03F8
 * Callers:
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800C77D4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1801DACA0 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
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
