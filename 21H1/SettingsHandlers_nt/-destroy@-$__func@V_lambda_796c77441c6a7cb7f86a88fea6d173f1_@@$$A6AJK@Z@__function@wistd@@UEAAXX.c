/*
 * XREFs of ?destroy@?$__func@V_lambda_796c77441c6a7cb7f86a88fea6d173f1_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x180183100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_796c77441c6a7cb7f86a88fea6d173f1_,long (unsigned long)>::destroy(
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
