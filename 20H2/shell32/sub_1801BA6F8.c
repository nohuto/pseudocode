/*
 * XREFs of sub_1801BA6F8 @ 0x1801BA6F8
 * Callers:
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 * Callees:
 *     sub_18004901C @ 0x18004901C (sub_18004901C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B9AC0 @ 0x1801B9AC0 (sub_1801B9AC0.c)
 *     sub_1801BBB74 @ 0x1801BBB74 (sub_1801BBB74.c)
 */

__int64 __fastcall sub_1801BA6F8(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  _WORD *v8; // rbx
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  _WORD *v13; // rax
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)sub_18004901C(8u, 0x78uLL);
  v16 = v6;
  v8 = (_WORD *)v6;
  if ( v6 )
  {
    v15 = 0LL;
    if ( (v6 & 3) != 0 )
      sub_1801BBB74();
    v10 = sub_1801B9AC0((void **)&v15, a1, v7, v6 >> 2);
    v9 = v10;
    if ( v10 >= 0 )
    {
      *(_DWORD *)v8 = 1;
      *((_QWORD *)v8 + 1) = *a2;
      v11 = v15;
      *a2 = 0LL;
      *(_QWORD *)&v15 = 0LL;
      *((_QWORD *)v8 + 2) = v11;
      v12 = *((_QWORD *)&v15 + 1);
      *((_QWORD *)&v15 + 1) = 0LL;
      *((_QWORD *)v8 + 3) = v12;
      memset(v8 + 16, 0, 0x58uLL);
      v8[16] = 88;
      *((_DWORD *)v8 + 9) = 1;
      memset(v8 + 20, 0, 0x50uLL);
      v13 = v8;
      v8 = 0LL;
      v9 = 0;
      *a3 = v13;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 325, (int)"wil", v10);
    }
    sub_1800CEB20((void **)&v15 + 1);
    sub_1800CEB20((void **)&v15);
    if ( v8 )
      sub_1800BB90C(v8);
  }
  else
  {
    v9 = -2147024882;
    sub_18006CA9C((int)retaddr, 322, (int)"wil", -2147024882);
  }
  return v9;
}
