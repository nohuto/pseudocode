/*
 * XREFs of ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x18015C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006B0C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Invoke(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        IInspectable *__formal,
        IInspectable *a3)
{
  ICallingProcessInfo **p_options; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h]
  Microsoft::WRL::ComPtr<Windows::Internal::IAsyncOperationLocal> spOperation; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+58h] [rbp+28h] BYREF

  v6 = -2LL;
  spInspectable.ptr_ = 0LL;
  p_options = (ICallingProcessInfo **)&this->_options;
  Microsoft::WRL::WeakRef::As<IInspectable>(
    (Microsoft::WRL::WeakRef *)&this->_options,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spInspectable);
  spOperation.ptr_ = 0LL;
  v5.ptr_ = *p_options;
  *p_options = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOperation);
  if ( spInspectable.ptr_ )
  {
    spOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
    spInspectable.ptr_->QueryInterface(
      spInspectable.ptr_,
      &GUID_7a900af8_b975_45f7_8c93_3ae17df5c5d0,
      (void **)&spOperation);
    if ( spOperation.ptr_ )
      spOperation.ptr_->Dismiss(spOperation.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOperation);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInspectable);
  return 0LL;
}
