/*
 * XREFs of ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x18032E0E4
 * Callers:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x18032E584 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CFileUpdateRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x18032EBD4 (--0CFileUpdateRequestDeferral@@QEAA@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provide.c)
 */

Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *>(
        Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *result,
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> **<args_0>)
{
  CFileUpdateRequestDeferral *v4; // rax
  CFileUpdateRequestDeferral *v5; // rax
  CFileUpdateRequestDeferral *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CFileUpdateRequestDeferral *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CFileUpdateRequestDeferral::CFileUpdateRequestDeferral(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
