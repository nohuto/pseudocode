/*
 * XREFs of sub_1801DC9E0 @ 0x1801DC9E0
 * Callers:
 *     sub_18011F76C @ 0x18011F76C (sub_18011F76C.c)
 *     sub_18011F870 @ 0x18011F870 (sub_18011F870.c)
 *     sub_18011F974 @ 0x18011F974 (sub_18011F974.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1801DC9E0(void (__fastcall ****a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &unk_180625F30, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
