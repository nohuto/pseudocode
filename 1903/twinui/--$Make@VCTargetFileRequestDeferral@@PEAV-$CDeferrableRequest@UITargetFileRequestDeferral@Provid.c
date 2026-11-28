/*
 * XREFs of ??$Make@VCTargetFileRequestDeferral@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18032AEBC
 * Callers:
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18032B2B4 (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CTargetFileRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18032BBD8 (--0CTargetFileRequestDeferral@@QEAA@PEAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provide.c)
 */

Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *>(
        Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *result,
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> **<args_0>)
{
  CTargetFileRequestDeferral *v4; // rax
  CTargetFileRequestDeferral *v5; // rax
  CTargetFileRequestDeferral *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CTargetFileRequestDeferral *)operator new(0x38uLL, &std::nothrow);
  if ( v4 )
  {
    CTargetFileRequestDeferral::CTargetFileRequestDeferral(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
