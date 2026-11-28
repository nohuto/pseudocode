/*
 * XREFs of ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x1803111A4
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x18031B864 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4Ho.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180312648 (--0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<CFileOpenPickerUIInternal> *result,
        Microsoft::WRL::WeakRef *<args_0>)
{
  char *v4; // rbx
  CFileOpenPickerUIInternal *v5; // rax
  CFileOpenPickerUIInternal *v6; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v8; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CFileOpenPickerUIInternal> allocator; // [rsp+88h] [rbp+38h]

  result->ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v4 = (char *)operator new(0x118uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    v8.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)<args_0>->ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    CFileOpenPickerUIInternal::CFileOpenPickerUIInternal((CFileOpenPickerUIInternal *)v4, (Microsoft::WRL::WeakRef)&v8);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
    allocator.buffer_ = 0LL;
  }
  return result;
}
