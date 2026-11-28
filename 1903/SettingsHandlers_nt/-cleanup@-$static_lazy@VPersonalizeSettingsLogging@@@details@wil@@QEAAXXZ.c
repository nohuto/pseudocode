/*
 * XREFs of ?cleanup@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAXXZ @ 0x180151AE8
 * Callers:
 *     _lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_ @ 0x1801472F0 (_lambda_1bba30bfe9a362decf44f1c8a8169596_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<PersonalizeSettingsLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`PersonalizeSettingsLogging::Instance'::`2'::wrapper,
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
