/*
 * XREFs of ?v_InvokeElement@CGlyphButtonElement@@MEAA_NXZ @ 0x180308D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CGlyphButtonElement::v_InvokeElement(CGlyphButtonElement *this)
{
  WeakReference::IWeakReference *ptr; // rbx
  Microsoft::WRL::ComPtr<IGlyphButtonHost> spHost; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spHost.ptr_;
  spHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHost);
  if ( ptr->Get(ptr, &GUID_b09cbbc9_d9b8_46fe_b3d5_2cd3bb04dda8, (void **)&spHost.ptr_) >= 0 )
    spHost.ptr_->ButtonClicked(
      spHost.ptr_,
      &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGlyphButton>);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHost);
  return 1;
}
