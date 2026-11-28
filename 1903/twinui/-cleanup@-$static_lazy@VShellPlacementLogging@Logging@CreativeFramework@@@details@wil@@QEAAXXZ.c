/*
 * XREFs of ?cleanup@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAXXZ @ 0x1802125F8
 * Callers:
 *     _lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_ @ 0x18020D7D0 (_lambda_1ed4f7076864bd0286432932670f3ec9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::cleanup(
        wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging> *this)
{
  wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(
         &`CreativeFramework::Logging::ShellPlacementLogging::Instance'::`2'::wrapper,
         1u,
         (PBOOL)&pending,
         &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
