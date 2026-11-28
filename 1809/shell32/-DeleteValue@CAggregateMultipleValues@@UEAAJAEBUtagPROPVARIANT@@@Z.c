/*
 * XREFs of ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802F5740
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregateMultipleValues::DeleteValue(
        CAggregateMultipleValues *this,
        const struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  int i; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, int *))(**((_QWORD **)this + 2) + 56LL))(
         *((_QWORD *)this + 2),
         a2,
         &i);
  if ( !v4 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 80LL))(
           *((_QWORD *)this + 2),
           a2);
    if ( v4 >= 0 )
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 3), i);
  }
  return (unsigned int)v4;
}
