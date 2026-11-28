/*
 * XREFs of sub_1801DB99C @ 0x1801DB99C
 * Callers:
 *     sub_1801DC538 @ 0x1801DC538 (sub_1801DC538.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801DB99C(_QWORD *a1, _QWORD *a2)
{
  signed int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v7)(_QWORD, void *, _QWORD **); // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v7);
  if ( v3 < 0 )
    sub_1801BBF10(v3);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  if ( v7 )
  {
    v6 = 0LL;
    (**v7)(v7, &unk_180625FC0, &v6);
    *a2 = v6;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    sub_1801BC22C((__int64 *)&v7);
  return a2;
}
