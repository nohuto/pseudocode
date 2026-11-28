/*
 * XREFs of sub_18039295C @ 0x18039295C
 * Callers:
 *     sub_1803906A8 @ 0x1803906A8 (sub_1803906A8.c)
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 *     sub_1803927DC @ 0x1803927DC (sub_1803927DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 *     sub_180392600 @ 0x180392600 (sub_180392600.c)
 */

__int64 __fastcall sub_18039295C(LPCWCH lpString2, LPCWCH a2, __int16 *a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = sub_180392030((__int64 *)&stru_180602260, (__int64)lpString2, a3, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_180392600(lpString2, a2, v10, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
