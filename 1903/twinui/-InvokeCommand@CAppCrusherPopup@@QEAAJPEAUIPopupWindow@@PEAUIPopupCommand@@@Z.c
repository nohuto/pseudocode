/*
 * XREFs of ?InvokeCommand@CAppCrusherPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18012DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveAppCrusherPriv@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusherPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D100 (--$As@UIImmersiveAppCrusherPriv@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall CAppCrusherPopup::InvokeCommand(
        CAppCrusherPopup *this,
        IPopupWindow *pPopupWindow,
        IPopupCommand *pPopupCommand)
{
  unsigned int id; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherPriv> spAC; // [rsp+48h] [rbp+20h] BYREF

  spAC.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveAppCrusherPriv>(
              &this->_spunkSite,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusherPriv> >)&spAC) >= 0 )
  {
    if ( pPopupCommand && pPopupCommand->get_ID(pPopupCommand, &id) >= 0 && id == 10802 )
      spAC.ptr_->PopupCloseCommandInvoked(spAC.ptr_);
    pPopupWindow->Destroy(pPopupWindow);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopupWindow);
    spAC.ptr_->PopupDismissed(spAC.ptr_, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAC);
  return 0LL;
}
