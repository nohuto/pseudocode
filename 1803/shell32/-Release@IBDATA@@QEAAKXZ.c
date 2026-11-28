/*
 * XREFs of ?Release@IBDATA@@QEAAKXZ @ 0x18049ACB4
 * Callers:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x180499EA8 (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18049AF10 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18049B130 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x18049CA1C (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x18049D6F0 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x18049D80C (-_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18049DDE4 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x1804A7194 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7F54 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804A8048 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A82C0 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x1804A8830 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804AA15C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA358 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x1804AAD00 (-v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1804AAE30 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x1804AB220 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x1804AB250 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x1804AB360 (-v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804AB470 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AB860 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z @ 0x1804ABBA0 (-v_OnDeleteButton@CMenuSFToolbar@@UEAAXPEAX@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x1804ABC20 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z @ 0x1804ABD00 (-v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IBDATA::Release(IBDATA *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(IBDATA *, __int64))this)(this, 1LL);
  return v1;
}
