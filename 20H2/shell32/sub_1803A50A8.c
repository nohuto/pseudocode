/*
 * XREFs of sub_1803A50A8 @ 0x1803A50A8
 * Callers:
 *     sub_1803A466C @ 0x1803A466C (sub_1803A466C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803A50A8(_QWORD **a1)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, __int128 *, __int64 *); // rbx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))(*a1)[9];
  v3 = **v2;
  sub_18001D3AC(&v6);
  v4 = v3(v2, &xmmword_1806392E8, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *a1[1]);
  sub_18001D3AC(&v6);
  return (unsigned int)v4;
}
