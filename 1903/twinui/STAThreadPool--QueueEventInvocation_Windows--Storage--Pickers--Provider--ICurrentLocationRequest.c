/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x180325130
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180327F90 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x180325418 (Windows--Internal--ComTaskPool--QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180325838 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *invoker,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // ebx
  Windows::Internal::TaskApartment v6; // ecx
  CCurrentLocationRequest *ptr; // rcx
  CCurrentLocationRequest_vtbl *v8; // rax
  CCurrentLocationRequest *v9; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_b79ae78bee079ed58be1aa7565961160> __that; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v12; // [rsp+70h] [rbp+20h] BYREF
  MARSHAL_KIND v13; // [rsp+80h] [rbp+30h] BYREF
  CMarshaledInterface marshalEventArgs; // [rsp+88h] [rbp+38h] BYREF

  v13 = a3;
  marshalEventArgs.m_marshal.ptr_ = 0LL;
  if ( pEventArgs )
  {
    v13 = MK_STRONG;
    v12 = pEventArgs;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalEventArgs);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshalEventArgs.m_marshal.ptr_,
           &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           &v12,
           &v13);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(&__that.invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(v6, &__that);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that.marshalEventArgs);
    ptr = __that.invoker.spRequest.ptr_;
    if ( __that.invoker.spRequest.ptr_ )
    {
      v8 = __that.invoker.spRequest.ptr_->__vftable;
      __that.invoker.spRequest.ptr_ = 0LL;
      v8->Release(ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalEventArgs);
  v9 = (CCurrentLocationRequest *)invoker[3].ptr_;
  if ( v9 )
  {
    invoker[3].ptr_ = 0LL;
    v9->Release(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(invoker);
  return (unsigned int)v5;
}
