/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180522C5C
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180520F90 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180522040 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180522D2C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180524110 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x180524770 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805266C0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805143C0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180514640 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C71C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x180523CAC (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 */

void __fastcall CMenuSFToolbar::_AddNSSeparator(HWND *this)
{
  int NSSeparatorPlacement; // eax
  int v3; // edi
  struct IBDATA *v4; // rax
  IBDATA *v5; // rsi

  if ( this[35] )
  {
    if ( *((_DWORD *)this + 134) == -1 && ((_DWORD)this[53] & 0x200) != 0 )
    {
      NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
      v3 = NSSeparatorPlacement;
      if ( NSSeparatorPlacement > 0 && NSSeparatorPlacement < *(_DWORD *)this[35] )
      {
        v4 = CSFToolbar::_AddOrderItemTB((CSFToolbar *)this, (const ITEMIDLIST **)2, NSSeparatorPlacement, 0LL);
        v5 = v4;
        if ( v4 )
        {
          if ( (*((_BYTE *)v4 + 12) & 8) != 0 )
            *((_DWORD *)this + 124) |= 0x10u;
          *((_DWORD *)this + 134) = GetButtonCmd(this[30], v3);
          IBDATA::Release(v5);
        }
      }
    }
  }
}
