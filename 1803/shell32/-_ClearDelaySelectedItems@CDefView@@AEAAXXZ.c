/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18018B834
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18007A208 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18018C390 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180056C70 (DSA_DeleteAllItems.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18007A764 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_EnumCallback @ 0x180093FF0 (DSA_EnumCallback.c)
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
