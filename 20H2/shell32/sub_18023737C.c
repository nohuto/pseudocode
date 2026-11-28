/*
 * XREFs of sub_18023737C @ 0x18023737C
 * Callers:
 *     sub_180239DC8 @ 0x180239DC8 (sub_180239DC8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802029D4 @ 0x1802029D4 (sub_1802029D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023737C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int128 v13; // [rsp+90h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  _QWORD *v15; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  sub_18001D3AC((__int64 *)&v15);
  v3 = sub_1802029D4(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &stru_18062AB30,
         (LPVOID *)&v15);
  if ( v3 >= 0 )
  {
    v4 = *v15;
    v7 = xmmword_18062AB50;
    v8 = 0LL;
    v9 = xmmword_18062AB50;
    v10 = 0LL;
    v11 = xmmword_18062AB50;
    v12 = 0LL;
    v13 = xmmword_18062AB50;
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, __int128 *, __int128 *, __int128 *))(v4 + 80))(
           v15,
           &v13,
           &v11,
           &v9,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = v15;
      v15 = 0LL;
      *a2 = v5;
    }
  }
  sub_18001D3AC((__int64 *)&v15);
  return (unsigned int)v3;
}
