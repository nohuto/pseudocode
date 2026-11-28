/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18016A884
 * Callers:
 *     ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x18016B79C (-_SetDialogButtons@CAssociationWarning@@AEAAJXZ.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3B00 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803E7240 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803F1424 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18016B548 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMessageDialogHelper::AddButton(
        CMessageDialogHelper *this,
        unsigned int id,
        const wchar_t *pszButtonText,
        MessageDialogButtonOptions bt)
{
  Windows::UI::Popups::IMessageDialog *ptr; // rbx
  int Button; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommands; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spButtonCommand; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  unsigned int uiButtonIndex; // [rsp+60h] [rbp+20h] BYREF

  v13 = -2LL;
  spCommands.ptr_ = 0LL;
  ptr = this->_spDialog.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCommands);
  Button = ptr->get_Commands(ptr, &spCommands.ptr_);
  if ( Button >= 0 )
  {
    spButtonCommand.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spButtonCommand);
    Button = CMessageDialogHelper::_CreateButton(this, id, pszButtonText, &spButtonCommand.ptr_);
    if ( Button >= 0 )
    {
      Button = spCommands.ptr_->Append(spCommands.ptr_, spButtonCommand.ptr_);
      if ( Button >= 0 )
      {
        if ( bt )
        {
          Button = spCommands.ptr_->get_Size(spCommands.ptr_, &uiButtonIndex);
          if ( Button >= 0 )
          {
            --uiButtonIndex;
            if ( (bt & 1) != 0 )
              Button = ((__int64 (__fastcall *)(Windows::UI::Popups::IMessageDialog *))this->_spDialog.ptr_->put_DefaultCommandIndex)(this->_spDialog.ptr_);
            if ( Button >= 0 && (bt & 2) != 0 )
            {
              Button = ((__int64 (__fastcall *)(Windows::UI::Popups::IMessageDialog *))this->_spDialog.ptr_->put_CancelCommandIndex)(this->_spDialog.ptr_);
              if ( Button >= 0 )
                this->_uiCancelButtonIndex = uiButtonIndex;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spButtonCommand);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCommands);
  return (unsigned int)Button;
}
