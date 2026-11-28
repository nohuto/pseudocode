/*
 * XREFs of ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x18020F93C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18020FD60 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___ @ 0x18020FA70 (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___--.c)
 */

__int64 __fastcall ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___::CServiceProviderImpl__lambda_c7413b35e0013080200513360364bdcd___(
                                                               v6,
                                                               a1);
    v7 = v4;
  }
  if ( v7 )
    v8 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, a3);
  else
    v8 = -2147024882;
  if ( v7 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
  return v8;
}
