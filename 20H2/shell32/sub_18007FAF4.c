/*
 * XREFs of sub_18007FAF4 @ 0x18007FAF4
 * Callers:
 *     sub_1800815AC @ 0x1800815AC (sub_1800815AC.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     sub_180585EF8 @ 0x180585EF8 (sub_180585EF8.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_180041A04 @ 0x180041A04 (sub_180041A04.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180066004 @ 0x180066004 (sub_180066004.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_1800811DC @ 0x1800811DC (sub_1800811DC.c)
 *     sub_180081254 @ 0x180081254 (sub_180081254.c)
 *     sub_180081310 @ 0x180081310 (sub_180081310.c)
 *     sub_180081380 @ 0x180081380 (sub_180081380.c)
 *     sub_1800813F0 @ 0x1800813F0 (sub_1800813F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18007FAF4(void **a1, void *a2)
{
  LPVOID v2; // r13
  unsigned __int64 v4; // r12
  char *v5; // rdi
  void *v6; // rbx
  void *v7; // rsi
  void **v8; // r13
  __int64 v9; // r14
  int v10; // eax
  unsigned int v11; // r14d
  void **v12; // rax
  void **v13; // r14
  void **v14; // rax
  void *v15; // rdx
  char *v16; // rdx
  void *v17; // rax
  char *v18; // rcx
  void *v19; // rax
  void *v20; // rcx
  void *v21; // rax
  void *v22; // rcx
  int v24; // edx
  int v25; // r9d
  char *v26; // r14
  LPVOID v27; // [rsp+20h] [rbp-49h] BYREF
  __int64 v28; // [rsp+28h] [rbp-41h]
  __int64 v29; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  char *v31; // [rsp+40h] [rbp-29h] BYREF
  void *v32; // [rsp+48h] [rbp-21h] BYREF
  void *v33[2]; // [rsp+50h] [rbp-19h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-9h]
  LPVOID v35; // [rsp+70h] [rbp+7h]
  void *v36; // [rsp+78h] [rbp+Fh] BYREF
  void *v37; // [rsp+80h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = a2;
  v27 = a2;
  v4 = 0LL;
  v32 = 0LL;
  v33[0] = 0LL;
  *(_OWORD *)lpMem = 0LL;
  v35 = 0LL;
  sub_1800813F0(&v31, a1[6]);
  v5 = v31;
  if ( !v31 )
  {
    v11 = -2147024882;
    sub_18006CA9C((int)retaddr, 72, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
    goto LABEL_33;
  }
  sub_180081380(&v36, a1[6]);
  v6 = v36;
  if ( !v36 )
  {
    v11 = -2147024882;
    sub_18006CA9C((int)retaddr, 74, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
    goto LABEL_31;
  }
  sub_180081310(&v37, a1[6]);
  v7 = v37;
  if ( !v37 )
  {
    v24 = 76;
    goto LABEL_37;
  }
  if ( !a1[6] )
  {
LABEL_16:
    v14 = sub_18007ED04((__int64)a1, &v27);
    v15 = *v14;
    *v14 = 0LL;
    sub_180058D2C(&v32, v15);
    if ( v27 )
      CoTaskMemFree(v27);
    if ( v32 )
    {
      v16 = (char *)&pszStart;
      if ( a1[3] )
        v16 = (char *)a1[3];
      sub_18004D410(&v27, v16, 0xFFFFFFFFFFFFFFFFuLL);
      sub_180058D2C(v33, v27);
      if ( v33[0] )
      {
        v33[1] = a1[6];
        v17 = v5;
        v5 = 0LL;
        v31 = 0LL;
        v18 = (char *)lpMem[0];
        lpMem[0] = v17;
        if ( v18 )
        {
          v26 = v18 - 8;
          `eh vector destructor iterator'(v18, 8uLL, *((_QWORD *)v18 - 1), sub_18009EEF0);
          sub_1801119A4(v26, 8LL * *(_QWORD *)v26 + 8);
        }
        v19 = v6;
        v6 = 0LL;
        v20 = lpMem[1];
        lpMem[1] = v19;
        if ( v20 )
          sub_1800687A0(v20);
        v21 = v7;
        v7 = 0LL;
        v22 = v35;
        v35 = v21;
        if ( v22 )
          sub_1800687A0(v22);
        sub_180081254(v2, &v32);
        v11 = 0;
        goto LABEL_29;
      }
      v24 = 96;
    }
    else
    {
      v24 = 94;
    }
LABEL_37:
    v11 = -2147024882;
    v25 = -2147024882;
    goto LABEL_38;
  }
  v8 = (void **)v5;
  v9 = (__int64)v6;
  v28 = (__int64)v6;
  while ( (int)sub_1800419DC(a1 + 5, v4, &v29) < 0 )
  {
LABEL_14:
    ++v4;
    v9 += 16LL;
    v28 = v9;
    ++v8;
    if ( v4 >= (unsigned __int64)a1[6] )
    {
      v2 = v27;
      goto LABEL_16;
    }
  }
  v10 = sub_180041A04(v29, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (void **)sub_1800811DC(v29 + 24, &pv);
    v13 = v12;
    if ( v8 != v12 )
    {
      sub_180058D2C(v8, *v12);
      *v13 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    v9 = v28;
    if ( sub_18007F580((__int64)a1) )
      *((_DWORD *)v7 + v4) = *((_DWORD *)a1[9] + v4);
    goto LABEL_14;
  }
  v25 = v10;
  v24 = 83;
LABEL_38:
  sub_18006CA9C((int)retaddr, v24, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v25);
LABEL_29:
  if ( v7 )
    sub_1800687A0(v7);
LABEL_31:
  if ( v6 )
    sub_1800687A0(v6);
LABEL_33:
  if ( v5 )
  {
    `eh vector destructor iterator'(v5, 8uLL, *((_QWORD *)v5 - 1), sub_18009EEF0);
    sub_1801119A4(v5 - 8, 8LL * *((_QWORD *)v5 - 1) + 8);
  }
  sub_180066004((__int64)&v32);
  return v11;
}
