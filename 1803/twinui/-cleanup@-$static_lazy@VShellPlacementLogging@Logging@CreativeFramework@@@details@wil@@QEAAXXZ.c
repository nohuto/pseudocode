/*
 * XREFs of ?cleanup@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAXXZ @ 0x1801A0B44
 * Callers:
 *     _lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_ @ 0x18019B380 (_lambda_1ed4f7076864bd0286432932670f3ec9_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`CreativeFramework::Logging::ShellPlacementLogging::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
