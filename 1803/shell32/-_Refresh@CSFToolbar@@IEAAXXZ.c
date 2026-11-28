/*
 * XREFs of ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18049DD9C
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499F80 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18049CF70 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AB860 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuSFToolbar@@MEAAXXZ @ 0x1804ABCD0 (-v_Refresh@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049DF58 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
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
