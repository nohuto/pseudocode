/*
 * XREFs of ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x180184C10
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180184354 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180184DAC (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801850A8 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 */

__int64 __fastcall CExtensionListContextMenu::QueryContextMenu(
        CExtensionListContextMenu *this,
        IExtensionListItem *peli,
        tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS commands,
        Windows::UI::Popups::IPopupMenu *ppm)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommandList; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommands; // [rsp+58h] [rbp+20h] BYREF

  spCommands.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommands);
  v8 = ppm->get_Commands(
         ppm,
         (Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> **)&spCommands);
  if ( v8 >= 0 )
  {
    spCommandList.ptr_ = spCommands.ptr_;
    if ( spCommands.ptr_ )
      spCommands.ptr_->AddRef(spCommands.ptr_);
    v8 = CExtensionListContextMenu::_AddPinUnpinVerb(
           this,
           peli,
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> >)&spCommandList);
    if ( v8 >= 0 && commands != ELCMC_NOHIDE )
    {
      spCommandList.ptr_ = spCommands.ptr_;
      if ( spCommands.ptr_ )
        spCommands.ptr_->AddRef(spCommands.ptr_);
      v8 = CExtensionListContextMenu::_AddHideUnhideVerb(
             this,
             peli,
             (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> >)&spCommandList);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommands);
  return (unsigned int)v8;
}
