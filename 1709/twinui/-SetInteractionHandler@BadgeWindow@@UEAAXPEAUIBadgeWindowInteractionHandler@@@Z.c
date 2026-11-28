/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x18023B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, IBadgeWindowInteractionHandler *handler)
{
  Microsoft::WRL::ComPtr<ITaskService> v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this->m_interactionHandler.ptr_ != handler )
  {
    if ( handler )
      handler->AddRef(handler);
    v4.ptr_ = (ITaskService *)this->m_interactionHandler.ptr_;
    this->m_interactionHandler.ptr_ = handler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
}
