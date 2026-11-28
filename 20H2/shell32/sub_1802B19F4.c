/*
 * XREFs of sub_1802B19F4 @ 0x1802B19F4
 * Callers:
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802B11D0 @ 0x1802B11D0 (sub_1802B11D0.c)
 *     sub_1802B36D4 @ 0x1802B36D4 (sub_1802B36D4.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

__int64 __fastcall sub_1802B19F4(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // edx
  int v11; // r9d
  int v12; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = sub_1801119B0(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1802B11D0((__int64)v6, a1);
    *v7 = &off_1805A7AB8;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( !v7 )
  {
    v9 = -2147024882;
    v10 = 1739;
    v11 = -2147024882;
LABEL_8:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\drvx.cpp", v11);
    goto LABEL_10;
  }
  v12 = sub_1802B36D4(v7, a2);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    v10 = 1740;
    goto LABEL_8;
  }
  v8 = 0LL;
  *a3 = v7;
  v9 = 0;
LABEL_10:
  if ( v8 )
    sub_1802B3A50(v8);
  return v9;
}
