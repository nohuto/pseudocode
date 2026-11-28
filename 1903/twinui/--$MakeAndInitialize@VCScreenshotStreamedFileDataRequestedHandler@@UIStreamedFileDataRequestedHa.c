/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18044CA3C
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18044DEB0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x18044D008 (--0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        Windows::Storage::IStreamedFileDataRequestedHandler **result,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<args_0>)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rax
  unsigned int v5; // edi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v11; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CScreenshotStreamedFileDataRequestedHandler *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler(v4);
    ptr = <args_0>->ptr_;
    v8 = (_QWORD *)v7;
    if ( *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)(v7 + 48) != ptr )
    {
      v11.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
      v9 = v8[6];
      v8[6] = ptr;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, Windows::Storage::IStreamedFileDataRequestedHandler **))*v8)(
           v8,
           &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
           result);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
