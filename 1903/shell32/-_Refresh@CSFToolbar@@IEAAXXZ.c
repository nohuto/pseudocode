/*
 * XREFs of ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18051789C
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805135D0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180516980 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805266C0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuSFToolbar@@MEAAXXZ @ 0x180526B40 (-v_Refresh@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180517A7C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_Refresh(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 35) )
  {
    CSFToolbar::_RememberOrder(this);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
}
