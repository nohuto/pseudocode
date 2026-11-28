/*
 * XREFs of sub_1801DC978 @ 0x1801DC978
 * Callers:
 *     sub_18011EF84 @ 0x18011EF84 (sub_18011EF84.c)
 *     sub_18011F0FC @ 0x18011F0FC (sub_18011F0FC.c)
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1801DC978(void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &qword_180625FB0, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
