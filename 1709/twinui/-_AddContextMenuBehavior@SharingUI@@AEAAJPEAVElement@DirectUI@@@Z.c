/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DAD48
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1803D837C (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 */

__int64 __fastcall SharingUI::_AddContextMenuBehavior(SharingUI *this, DirectUI::Element *peMainList)
{
  CExtensionListContextMenuBehavior *ptr; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  SharingUI *v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CExtensionListContextMenuBehavior> spContextMenuBehavior; // [rsp+40h] [rbp+18h] BYREF

  v7 = this;
  if ( IsPPIEdition() )
    return 0LL;
  LODWORD(v7) = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    &spContextMenuBehavior,
    (tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS *)&v7);
  ptr = spContextMenuBehavior.ptr_;
  v5 = spContextMenuBehavior.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spContextMenuBehavior.ptr_ )
  {
    v6 = StrToID(L"ilPinnedApps");
    ptr->_pePinnedList = DirectUI::Element::FindDescendent(peMainList, v6);
    v5 = peMainList->AddBehavior(peMainList, ptr);
  }
  if ( ptr )
    ptr->Release(ptr);
  return v5;
}
