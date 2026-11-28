/*
 * XREFs of sub_180074EE0 @ 0x180074EE0
 * Callers:
 *     sub_1801327B0 @ 0x1801327B0 (sub_1801327B0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074D70 @ 0x180074D70 (sub_180074D70.c)
 *     sub_180074DC0 @ 0x180074DC0 (sub_180074DC0.c)
 *     sub_180074EA4 @ 0x180074EA4 (sub_180074EA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180074EE0(__int64 a1, void **a2)
{
  void *v4; // rax
  void *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v9; // r9d
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *that; // [rsp+38h] [rbp+10h] BYREF
  void *v13; // [rsp+40h] [rbp+18h]

  *a2 = 0LL;
  that = 0LL;
  v4 = sub_180040F50(0x38uLL);
  v13 = v4;
  if ( v4 )
    v4 = (void *)sub_180074D70((__int64)v4, a1 - 16, 0);
  sub_180074EA4(&that, v4);
  v5 = that;
  if ( that )
  {
    v6 = QISearch(that, &stru_1805901D8, &stru_1805F65E0, a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_6;
    }
    v9 = v6;
    v10 = 1507;
  }
  else
  {
    v7 = -2147024882;
    v9 = -2147024882;
    v10 = 1506;
  }
  sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\pinnedlist.cpp", v9);
LABEL_6:
  if ( v5 )
    sub_180074DC0(v5);
  return v7;
}
