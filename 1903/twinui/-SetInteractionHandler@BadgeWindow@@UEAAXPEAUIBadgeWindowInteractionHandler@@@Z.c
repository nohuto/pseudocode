/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x1801FE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, IBadgeWindowInteractionHandler *handler)
{
  IImmersiveWindowManager *ptr; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+30h] [rbp+8h] BYREF

  ptr = (IImmersiveWindowManager *)this->m_interactionHandler.ptr_;
  if ( ptr != (IImmersiveWindowManager *)handler )
  {
    if ( handler )
    {
      handler->AddRef(handler);
      ptr = (IImmersiveWindowManager *)this->m_interactionHandler.ptr_;
    }
    v5.ptr_ = ptr;
    this->m_interactionHandler.ptr_ = handler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
}
