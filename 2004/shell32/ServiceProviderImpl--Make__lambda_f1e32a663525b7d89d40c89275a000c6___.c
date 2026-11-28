/*
 * XREFs of ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180573CA4
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180573EF4 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180573D38 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___(
                                                                   v5,
                                                                   a1),
        (v6 = v7) != 0LL) )
  {
    v8 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  return v8;
}
