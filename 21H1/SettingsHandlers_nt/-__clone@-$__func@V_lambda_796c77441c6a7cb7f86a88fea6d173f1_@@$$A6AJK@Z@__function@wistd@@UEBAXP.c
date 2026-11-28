/*
 * XREFs of ?__clone@?$__func@V_lambda_796c77441c6a7cb7f86a88fea6d173f1_@@$$A6AJK@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJK@Z@23@@Z @ 0x180183070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_796c77441c6a7cb7f86a88fea6d173f1_,long (unsigned long)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  *a2 = &wistd::__function::__func<_lambda_796c77441c6a7cb7f86a88fea6d173f1_,long (unsigned long)>::`vftable';
  v4 = *(_QWORD *)(a1 + 8);
  a2[1] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  result = *(_QWORD *)(a1 + 16);
  a2[2] = result;
  return result;
}
