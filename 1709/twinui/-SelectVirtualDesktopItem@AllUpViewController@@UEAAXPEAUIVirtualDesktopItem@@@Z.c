/*
 * XREFs of ?SelectVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1802F6CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::SelectVirtualDesktopItem(
        AllUpViewController *this,
        IVirtualDesktopItem *pVirtualDesktopItem)
{
  if ( AllUpViewController::s_hoverSelectDesktops == TRIBIT_TRUE )
    pVirtualDesktopItem->SwitchTo(pVirtualDesktopItem);
}
