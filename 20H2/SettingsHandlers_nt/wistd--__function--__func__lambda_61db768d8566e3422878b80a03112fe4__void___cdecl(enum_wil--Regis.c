/*
 * XREFs of wistd::__function::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(enum_wil::RegistryChangeKind)_::__clone @ 0x1801C64E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl_enum_wil::RegistryChangeKind__::__clone(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v3; // rcx

  result = off_180287740;
  *a2 = off_180287740;
  v3 = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  if ( v3 )
    return (__int64 (__fastcall **)())(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return result;
}
