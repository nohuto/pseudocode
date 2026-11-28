/*
 * XREFs of _anonymous_namespace_::Remover::Report @ 0x1800E47B0
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800E45B0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800E47F0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::Report(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD, _QWORD); // r10
  __int64 result; // rax

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 8);
  result = a4;
  if ( v4 )
    return v4(a2, a3, a4, *(_QWORD *)(a1 + 16));
  return result;
}
