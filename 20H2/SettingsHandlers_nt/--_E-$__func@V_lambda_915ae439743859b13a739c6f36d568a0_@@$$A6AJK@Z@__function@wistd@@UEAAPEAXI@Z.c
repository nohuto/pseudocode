/*
 * XREFs of ??_E?$__func@V_lambda_915ae439743859b13a739c6f36d568a0_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1801866F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_915ae439743859b13a739c6f36d568a0_,long (unsigned long)>::`vector deleting destructor'(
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
