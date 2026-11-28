/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x18005B0E4
 * Callers:
 *     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_ @ 0x1800A07E0 (_lambda_ef118433b3637342f6c5dfe6692936b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180090CB0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<FileExplorerLogging>::cleanup()
{
  unsigned int result; // eax
  void *(__fastcall *v1)(FileExplorerTelemetry *__hidden, unsigned int); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(void *(__fastcall **)(FileExplorerTelemetry *__hidden, unsigned int))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerTelemetry::`vector deleting destructor' )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
    else
      return (__int64)v1((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}
