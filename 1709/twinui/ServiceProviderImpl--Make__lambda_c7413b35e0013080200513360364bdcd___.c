/*
 * XREFs of ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x180475FB8
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804760D8 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
        const CExecuteItem::Execute::__l8::<lambda_c7413b35e0013080200513360364bdcd> *punkSite,
        const _GUID *ppv,
        void **a3,
        const CExecuteItem::Execute::__l8::<lambda_c7413b35e0013080200513360364bdcd> *riid)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, void **); // rbx
  IUnknown *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rax
  unsigned int v9; // edi

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (IUnknown *)operator new(0x20uLL, &std::nothrow);
  if ( v7
    && (ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___(
          v7,
          punkSite),
        (v5 = v8) != 0LL) )
  {
    v9 = (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v5)[2])(v5);
  return v9;
}
