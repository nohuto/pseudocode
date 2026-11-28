/*
 * XREFs of ?cleanup@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAXXZ @ 0x180114318
 * Callers:
 *     _lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_ @ 0x180111F10 (_lambda_6579dfac04c0b569577c5f78e2b96d83_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<ShellExperienceDispatcherLogging>::cleanup(
        wil::details::static_lazy<ShellExperienceDispatcherLogging> *this)
{
  wil::details::static_lazy<ShellExperienceDispatcherLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
