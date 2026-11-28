/*
 * XREFs of sub_1802B1AC0 @ 0x1802B1AC0
 * Callers:
 *     sub_1802B1E5C @ 0x1802B1E5C (sub_1802B1E5C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802B3718 @ 0x1802B3718 (sub_1802B3718.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B1AC0(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  _DWORD *v6; // rbx
  unsigned int v7; // esi
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_1801119B0(0x30uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[5] = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    v4[4] = 1;
    *(_QWORD *)v4 = off_1805B76E8;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    v8 = -2147024882;
    v9 = 1727;
LABEL_8:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\drvx.cpp", v8);
    goto LABEL_10;
  }
  v10 = sub_1802B3718(v5, a1);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v9 = 1728;
    goto LABEL_8;
  }
  v6 = 0LL;
  *a2 = v5;
  v7 = 0;
LABEL_10:
  if ( v6 )
    sub_1802B3A50(v6);
  return v7;
}
