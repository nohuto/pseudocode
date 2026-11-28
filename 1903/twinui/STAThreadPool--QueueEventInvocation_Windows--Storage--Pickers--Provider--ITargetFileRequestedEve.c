/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18032AF7C
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180207400.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x180325900 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___ @ 0x18032B174 (Windows--Internal--ComTaskPool--QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___.c)
 */

__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *invoker,
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        MARSHAL_KIND a3,
        void *a4)
{
  int v5; // ebx
  Windows::Internal::TaskApartment v6; // ecx
  CTargetFileRequest *ptr; // rcx
  CTargetFileRequest *v8; // rcx
  STAThreadPool::QueueEventInvocation::__l5::<lambda_5dbcd2b8383bbf40d204909fd971e8ac> __that; // [rsp+20h] [rbp-30h] BYREF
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
           &GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
           &v11,
           &v12);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
      (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that,
      (__int64)invoker);
    __that.marshalEventArgs = marshalEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that.marshalEventArgs);
    __that.hEvent = 0LL;
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_5dbcd2b8383bbf40d204909fd971e8ac___(v6, &__that);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that.marshalEventArgs);
    ptr = __that.invoker.spRequest.ptr_;
    if ( __that.invoker.spRequest.ptr_ )
    {
      __that.invoker.spRequest.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&__that);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshalEventArgs);
  v8 = (CTargetFileRequest *)invoker[3].ptr_;
  if ( v8 )
  {
    invoker[3].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(invoker);
  return (unsigned int)v5;
}
