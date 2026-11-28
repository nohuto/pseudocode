/*
 * XREFs of ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180119C50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileReques.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180207400.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x180325900 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x18032596C (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 *     ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x18032AD9C (--$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VC.c)
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x18032AF20 (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___ @ 0x18032AF7C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18032B5A8 (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEv.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFileSavePickerUIBase::OnSaveFileRequested(CFileSavePickerUIBase *this)
{
  CTargetFileRequest *ptr; // rcx
  unsigned int v3; // ebx
  Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> *v4; // rax
  unsigned int v5; // r8d
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *v6; // rbx
  CTargetFileRequestedEventArgs *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v8; // rax
  MARSHAL_KIND v9; // r8d
  void *v10; // r9
  CTargetFileRequest *v11; // rcx
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > invoker; // [rsp+28h] [rbp-58h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> request; // [rsp+40h] [rbp-40h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> __that; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CTargetFileRequest> spRequest; // [rsp+A0h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CTargetFileRequestedEventArgs> result; // [rsp+A8h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs> spEventArgs; // [rsp+B0h] [rbp+30h] BYREF

  Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
    &spRequest,
    (Microsoft::WRL::WeakRef *)&this->_fSinkRegistered);
  ptr = spRequest.ptr_;
  if ( spRequest.ptr_ )
  {
    spEventArgs.ptr_ = (Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *)spRequest.ptr_;
    v4 = Microsoft::WRL::Details::Make<CTargetFileRequestedEventArgs,CTargetFileRequest *>(
           &result,
           (Windows::Storage::Pickers::Provider::ITargetFileRequest **)&spEventArgs);
    v6 = v4->ptr_;
    spEventArgs.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    v7 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)v7);
    }
    if ( v6 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>(
        &invoker,
        (CFileSavePickerUIBase *)((char *)this - 8),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v5);
      lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
        (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&request,
        (const Microsoft::WRL::ComPtr<CTargetFileRequest> *)&invoker,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
        (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that,
        (__int64)&request);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742___(
             v8,
             v6,
             v9,
             v10);
      v11 = request.spRequest.ptr_;
      if ( request.spRequest.ptr_ )
      {
        request.spRequest.ptr_ = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&request);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&invoker);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEventArgs);
    ptr = spRequest.ptr_;
  }
  else
  {
    v3 = -2147024882;
  }
  if ( ptr )
  {
    spRequest.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return v3;
}
