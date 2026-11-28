/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805226BC
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805209F0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180521AA0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18052278C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x180523B70 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805241D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180526120 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180513E20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1805140A0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C17C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18052370C (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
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
