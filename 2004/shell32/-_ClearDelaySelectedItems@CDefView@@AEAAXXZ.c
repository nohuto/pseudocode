/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801F59D8
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081600 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801F6654 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180036254 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180096E20 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x180098B20 (DSA_EnumCallback.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  struct _DSA *v2; // rcx
  int v3; // eax
  struct _DSA *v4; // rcx

  if ( (*((_DWORD *)this + 200) & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
  {
    v2 = (struct _DSA *)*((_QWORD *)this + 107);
    if ( v2 )
      v3 = *(_DWORD *)v2;
    else
      v3 = 0;
    if ( v3 > 0 )
    {
      DSA_EnumCallback(v2, CDefView::s_DSAFreeDelaySelectCB, 0LL);
      v4 = (struct _DSA *)*((_QWORD *)this + 107);
      if ( v4 )
        g_pfn_DSA_DeleteAllItems(v4);
    }
  }
}
