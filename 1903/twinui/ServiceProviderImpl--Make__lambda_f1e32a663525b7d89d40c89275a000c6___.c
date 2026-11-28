/*
 * XREFs of ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1800A2690
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1800A271C (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___--.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(
        const CExecuteItem::Execute::__l8::<lambda_f1e32a663525b7d89d40c89275a000c6> *punkSite,
        const _GUID *ppv,
        void **a3,
        const CExecuteItem::Execute::__l8::<lambda_f1e32a663525b7d89d40c89275a000c6> *riid)
{
  IUnknown *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (IUnknown *)operator new(0x20uLL, &std::nothrow);
  if ( v6
    && (ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___(
          v6,
          punkSite),
        (v8 = v7) != 0LL) )
  {
    v9 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v9 = -2147024882;
    v8 = 0LL;
  }
  if ( v8 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v8)[2])(v8);
  return v9;
}
