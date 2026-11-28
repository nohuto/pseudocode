/*
 * XREFs of ??_E?$__func@V_lambda_796c77441c6a7cb7f86a88fea6d173f1_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180183000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_796c77441c6a7cb7f86a88fea6d173f1_,long (unsigned long)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  __int64 v4; // rcx

  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
