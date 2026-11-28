/*
 * XREFs of sub_1801C3BC0 @ 0x1801C3BC0
 * Callers:
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 * Callees:
 *     sub_18004901C @ 0x18004901C (sub_18004901C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9AC0 @ 0x1801B9AC0 (sub_1801B9AC0.c)
 *     sub_1801BBB74 @ 0x1801BBB74 (sub_1801BBB74.c)
 *     sub_1801C30B4 @ 0x1801C30B4 (sub_1801C30B4.c)
 */

__int64 __fastcall sub_1801C3BC0(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  void *v8; // rbx
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)sub_18004901C(8u, 0x130uLL);
  v8 = (void *)v6;
  if ( v6 )
  {
    v10 = v6;
    v13 = 0LL;
    if ( (v6 & 3) != 0 )
      sub_1801BBB74();
    v11 = sub_1801B9AC0((void **)&v13, a1, v7, v6 >> 2);
    v9 = v11;
    if ( v11 >= 0 )
    {
      sub_1801C30B4((__int64)v8, a2, &v13);
      v8 = 0LL;
      *a3 = v10;
      v9 = 0;
      v10 = 0LL;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 325, (int)"wil", v11);
    }
    sub_1800CEB20((void **)&v13 + 1);
    sub_1800CEB20((void **)&v13);
    if ( v10 )
      sub_1800BB90C(v8);
  }
  else
  {
    v9 = -2147024882;
    sub_18006CA9C((int)retaddr, 322, (int)"wil", -2147024882);
  }
  return v9;
}
