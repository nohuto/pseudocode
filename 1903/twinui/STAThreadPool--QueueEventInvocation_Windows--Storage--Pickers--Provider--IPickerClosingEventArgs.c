/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x180325220
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18032A3A0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180325300 (Windows--Internal--ComTaskPool--QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x180325900 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *invoker,
        Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // ebx
  Windows::Internal::TaskApartment v6; // ecx
  CPickerClosingOperation *ptr; // rcx
  CPickerClosingOperation *v8; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_5531723272e186a3bad0ce05c31ea7aa> __that; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v11; // [rsp+70h] [rbp+20h] BYREF
  MARSHAL_KIND v12; // [rsp+80h] [rbp+30h] BYREF
  CMarshaledInterface marshalEventArgs; // [rsp+88h] [rbp+38h] BYREF

  v12 = a3;
  marshalEventArgs.m_marshal.ptr_ = 0LL;
  if ( pEventArgs )
  {
    v12 = MK_STRONG;
    v11 = pEventArgs;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalEventArgs);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshalEventArgs.m_marshal.ptr_,
           &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
           &v11,
           &v12);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_((const CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> *)&__that);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(v6, &__that);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that.marshalEventArgs);
    ptr = __that.invoker.spPickerClosingOperation.ptr_;
    if ( __that.invoker.spPickerClosingOperation.ptr_ )
    {
      __that.invoker.spPickerClosingOperation.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalEventArgs);
  v8 = (CPickerClosingOperation *)invoker[3].ptr_;
  if ( v8 )
  {
    invoker[3].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(invoker);
  return (unsigned int)v5;
}
