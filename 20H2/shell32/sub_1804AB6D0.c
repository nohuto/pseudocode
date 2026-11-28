/*
 * XREFs of sub_1804AB6D0 @ 0x1804AB6D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AA164 @ 0x1804AA164 (sub_1804AA164.c)
 */

__int64 __fastcall sub_1804AB6D0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (**a2)(a2, &stru_180605F50, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_1804AA164(*(_QWORD *)(a1 + 40), 0, v8, 0, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
