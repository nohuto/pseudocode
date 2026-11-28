/*
 * XREFs of _lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_::__lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_ @ 0x180257144
 * Callers:
 *     __anonymous_namespace_::UpdateTitleBarRegistry_::_1_::dtor$1 @ 0x18027156D (__anonymous_namespace_--UpdateTitleBarRegistry_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_::__lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      return (__int64 *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      return (__int64 *)v3(v2);
  }
  return result;
}
