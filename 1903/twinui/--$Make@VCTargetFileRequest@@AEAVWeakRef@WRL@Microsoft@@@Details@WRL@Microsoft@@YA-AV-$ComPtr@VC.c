/*
 * XREFs of ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x18032AD9C
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x18032C9C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180207400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_180207400.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18032B930 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::WRL::ComPtr<CTargetFileRequest> *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<CTargetFileRequest> *result,
        Microsoft::WRL::WeakRef *<args_0>)
{
  char *v4; // rbx
  CTargetFileRequest *v5; // rax
  CTargetFileRequest *v6; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CTargetFileRequest> allocator; // [rsp+88h] [rbp+38h]

  result->ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v4 = (char *)operator new(0x190uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<args_0>->ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    CTargetFileRequest::CTargetFileRequest((CTargetFileRequest *)v4, (Microsoft::WRL::WeakRef)&v8);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v6;
    allocator.buffer_ = 0LL;
  }
  return result;
}
