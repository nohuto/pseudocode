/*
 * XREFs of sub_1800AF83C @ 0x1800AF83C
 * Callers:
 *     sub_1800AF1E0 @ 0x1800AF1E0 (sub_1800AF1E0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180081310 @ 0x180081310 (sub_180081310.c)
 *     sub_1800813F0 @ 0x1800813F0 (sub_1800813F0.c)
 *     sub_1800AF9A4 @ 0x1800AF9A4 (sub_1800AF9A4.c)
 *     sub_1800AF9F4 @ 0x1800AF9F4 (sub_1800AF9F4.c)
 *     sub_1800AFB14 @ 0x1800AFB14 (sub_1800AFB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800AF83C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  char *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // esi
  int v17; // edx
  char *v18; // rbx
  char *v19; // rbx
  LPVOID lpMem; // [rsp+20h] [rbp-30h] BYREF
  void **v21; // [rsp+28h] [rbp-28h]
  void *v22; // [rsp+30h] [rbp-20h] BYREF
  char v23; // [rsp+38h] [rbp-18h]
  unsigned __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v4 = sub_1800AFB14(&v24);
  if ( v4 < 0 )
  {
    v17 = 153;
LABEL_21:
    sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v4);
    return (unsigned int)v4;
  }
  if ( v24 > 0x1000 )
    return 2147942487LL;
  v5 = sub_1800813F0(&lpMem, v24);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (char *)a1[4];
  a1[4] = v6;
  if ( v7 )
  {
    v18 = v7 - 8;
    `eh vector destructor iterator'(v7, 8uLL, *((_QWORD *)v7 - 1), (void (*)(void *))sub_18009EEF0);
    sub_1801119A4(v18, 8LL * *(_QWORD *)v18 + 8);
  }
  v8 = (char *)lpMem;
  lpMem = 0LL;
  if ( v8 )
  {
    v19 = v8 - 8;
    `eh vector destructor iterator'(v8, 8uLL, *((_QWORD *)v8 - 1), (void (*)(void *))sub_18009EEF0);
    sub_1801119A4(v19, 8LL * *(_QWORD *)v19 + 8);
  }
  if ( !a1[4] )
  {
    v4 = -2147024882;
    v17 = 156;
    goto LABEL_21;
  }
  v9 = sub_180081310(&lpMem, v24);
  v10 = *v9;
  *v9 = 0LL;
  v11 = (void *)a1[5];
  a1[5] = v10;
  if ( v11 )
    sub_1800687A0(v11);
  v12 = lpMem;
  lpMem = 0LL;
  if ( v12 )
    sub_1800687A0(v12);
  if ( !a1[5] )
  {
    v4 = -2147024882;
    v17 = 158;
    goto LABEL_21;
  }
  v13 = v24;
  a1[3] = v24;
  v14 = 0LL;
  if ( !v13 )
    return 0LL;
  while ( 1 )
  {
    v21 = (void **)(a1[4] + 8 * v14);
    v22 = 0LL;
    v23 = 1;
    v15 = sub_1800AF9F4(a2, &v22);
    if ( v23 )
      sub_180058D2C(v21, v22);
    if ( v15 < 0 )
      break;
    *(_DWORD *)(a1[5] + 4 * v14) = sub_1800AF9A4(*(_QWORD *)(a1[4] + 8 * v14));
    if ( ++v14 >= v24 )
      return 0LL;
  }
  sub_18006CA9C((int)retaddr, 162, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp", v15);
  return (unsigned int)v15;
}
