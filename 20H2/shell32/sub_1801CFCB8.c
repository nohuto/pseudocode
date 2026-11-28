/*
 * XREFs of sub_1801CFCB8 @ 0x1801CFCB8
 * Callers:
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D4730 @ 0x1801D4730 (sub_1801D4730.c)
 *     sub_1801D48E0 @ 0x1801D48E0 (sub_1801D48E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801CFCB8(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v7 = 0LL;
  v4 = CoCreateInstance(&stru_1806022D0, 0LL, 0x17u, &stru_180625B28, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1801D48E0(v7, a1, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 )
      {
        v4 = sub_1801D4730(v7, a1, &v6);
        if ( v4 >= 0 )
          *a2 = v6;
      }
    }
  }
  sub_1800E2310((__int64 *)&v7);
  return (unsigned int)v4;
}
