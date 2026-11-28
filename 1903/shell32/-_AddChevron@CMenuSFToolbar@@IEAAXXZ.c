/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x180522B58
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180520F90 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180522040 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180522D2C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180524110 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180524770 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x1805250F8 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805266C0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805143C0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180514640 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C71C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

void __fastcall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  __int64 v2; // rcx
  int v3; // esi
  struct IBDATA *v4; // rax
  IBDATA *v5; // rdi

  if ( (*((_BYTE *)this + 496) & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 52);
    if ( (*(_DWORD *)(v2 + 336) & 0x200000) == 0 && *((_DWORD *)this + 109) == -1 )
    {
      if ( (*((_DWORD *)this + 106) & 0x10000000) == 0 || *(_QWORD *)(v2 + 216) == *(_QWORD *)(v2 + 224) )
        v3 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
      else
        v3 = 0;
      v4 = CSFToolbar::_AddOrderItemTB(this, (const ITEMIDLIST **)1, v3, 0LL);
      v5 = v4;
      if ( v4 )
      {
        if ( (*((_BYTE *)v4 + 12) & 8) != 0 )
          *((_DWORD *)this + 124) |= 0x10u;
        *((_DWORD *)this + 109) = GetButtonCmd(*((HWND *)this + 30), v3);
        IBDATA::Release(v5);
      }
    }
  }
  else if ( *((_QWORD *)this + 69) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
