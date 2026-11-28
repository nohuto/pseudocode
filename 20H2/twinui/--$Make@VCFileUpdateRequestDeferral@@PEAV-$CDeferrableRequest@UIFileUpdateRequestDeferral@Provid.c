/*
 * XREFs of ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1802FCD64
 * Callers:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1802FD220 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0CFileUpdateRequestDeferral@@QEAA@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x1802FD8A0 (--0CFileUpdateRequestDeferral@@QEAA@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provide.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 updated; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    updated = CFileUpdateRequestDeferral::CFileUpdateRequestDeferral(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = updated;
  }
  return a1;
}
