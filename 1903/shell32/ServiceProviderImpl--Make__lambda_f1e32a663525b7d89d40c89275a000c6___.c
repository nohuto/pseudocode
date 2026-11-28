/*
 * XREFs of ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1805497E8
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180549A00 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180549874 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___(
                                                                   v5,
                                                                   a1),
        (v7 = v6) != 0LL) )
  {
    v8 = (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v8 = -2147024882;
    v7 = 0LL;
  }
  if ( v7 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
  return v8;
}
