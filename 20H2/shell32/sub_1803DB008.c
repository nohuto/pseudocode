/*
 * XREFs of sub_1803DB008 @ 0x1803DB008
 * Callers:
 *     sub_1803E1EF0 @ 0x1803E1EF0 (sub_1803E1EF0.c)
 *     sub_1803E3E6C @ 0x1803E3E6C (sub_1803E3E6C.c)
 *     sub_1803E4D6C @ 0x1803E4D6C (sub_1803E4D6C.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180356D98 @ 0x180356D98 (sub_180356D98.c)
 */

__int64 __fastcall sub_1803DB008(_QWORD *a1, __int64 *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v3 = sub_180356D98(a1, (__int64 *)&v7);
  if ( v3 >= 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
    if ( v7 )
    {
      v5 = **v7;
      sub_18001D3AC(a2);
      v3 = v5(v4, &xmmword_180604C88, a2);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  sub_18001D3AC((__int64 *)&v7);
  return (unsigned int)v3;
}
