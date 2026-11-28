/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x18031F9A4
 * Callers:
 *     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_ @ 0x180310CD0 (_lambda_ef118433b3637342f6c5dfe6692936b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<FileExplorerLogging>::cleanup(
        wil::details::static_lazy<FileExplorerLogging> *this)
{
  wil::details::static_lazy<FileExplorerLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
