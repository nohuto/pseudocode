/*
 * XREFs of wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::destroy @ 0x18011CA20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl_enum_wil::RegistryChangeKind__::destroy(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
