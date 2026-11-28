/*
 * XREFs of sub_180451AD0 @ 0x180451AD0
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180451B80 @ 0x180451B80 (sub_180451B80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180451AD0(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4)
{
  __int64 v5; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  v13 = 0LL;
  sub_180058D2C((void **)&v13, 0LL);
  v9 = sub_180451B80(a1, v7, v8, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 76;
LABEL_5:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\fstree.cpp", v9);
    goto LABEL_6;
  }
  v9 = sub_180055790(a4, v5, v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 78;
    goto LABEL_5;
  }
LABEL_6:
  sub_18009EEF0((void **)&v13);
  return v10;
}
