/*
 * XREFs of sub_1802F35A0 @ 0x1802F35A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F1130 @ 0x1802F1130 (sub_1802F1130.c)
 *     sub_1802F130C @ 0x1802F130C (sub_1802F130C.c)
 *     sub_1802F3490 @ 0x1802F3490 (sub_1802F3490.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F35A0(_DWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v7 = 0LL;
    if ( (int)(**a2)(a2, &stru_18060E120, &v7) < 0 )
      v5 = sub_1802F3490(a1, a2);
    else
      v5 = sub_1802F1130((__int64)a1, v7);
    v4 = v5;
    sub_1800888BC(&v7);
    if ( v4 < 0 )
      sub_1802F130C((__int64)a1, 0, 0);
  }
  a1[24] = 0;
  return (unsigned int)v4;
}
