/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801D3F04
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800705CC (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801D4B00 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180031320 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x18008EB20 (DSA_EnumCallback.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18009F4D4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(IUnknown *this)
{
  struct _DSA *lpVtbl; // rcx
  int v3; // eax
  struct _DSA *v4; // rcx

  if ( ((__int64)this[100].lpVtbl & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
  {
    lpVtbl = (struct _DSA *)this[107].lpVtbl;
    if ( lpVtbl )
      v3 = *(_DWORD *)lpVtbl;
    else
      v3 = 0;
    if ( v3 > 0 )
    {
      DSA_EnumCallback(lpVtbl, CDefView::s_DSAFreeDelaySelectCB, 0LL);
      v4 = (struct _DSA *)this[107].lpVtbl;
      if ( v4 )
        g_pfn_DSA_DeleteAllItems(v4);
    }
  }
}
