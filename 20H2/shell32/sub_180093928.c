/*
 * XREFs of sub_180093928 @ 0x180093928
 * Callers:
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_180093D4C @ 0x180093D4C (sub_180093D4C.c)
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 *     sub_1804319E8 @ 0x1804319E8 (sub_1804319E8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006ACB8 @ 0x18006ACB8 (sub_18006ACB8.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_180093720 @ 0x180093720 (sub_180093720.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180583310 @ 0x180583310 (sub_180583310.c)
 *     sub_1805833E4 @ 0x1805833E4 (sub_1805833E4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180093928(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r12
  char *v6; // rdi
  int v7; // eax
  unsigned int v8; // esi
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // r15
  char *v13; // r12
  char v14; // bl
  void *v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, LPVOID, __int64 *); // rsi
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rsi
  __int64 (__fastcall *v21)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  void *v22; // rcx
  int v24; // edx
  int v25; // r9d
  int v26; // edx
  int v27; // r9d
  int v28; // edx
  void *v29; // rcx
  __int64 v30; // rcx
  char v31; // [rsp+30h] [rbp-49h] BYREF
  char v32; // [rsp+31h] [rbp-48h]
  LPVOID *p_pv; // [rsp+38h] [rbp-41h]
  void *v34; // [rsp+40h] [rbp-39h] BYREF
  char v35; // [rsp+48h] [rbp-31h]
  __int64 v36; // [rsp+50h] [rbp-29h] BYREF
  int v37; // [rsp+58h] [rbp-21h]
  __int64 v38; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-1h] BYREF
  int v42; // [rsp+80h] [rbp+7h] BYREF
  void *v43; // [rsp+88h] [rbp+Fh] BYREF
  POINT v44; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !*(_QWORD *)a1 || !*(_QWORD *)(a1 + 8) )
  {
    v4 = -2147019873;
    v24 = 323;
    goto LABEL_59;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v42);
  if ( v4 < 0 )
  {
    v24 = 326;
LABEL_59:
    sub_18006CA9C((int)retaddr, v24, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v4);
    return (unsigned int)v4;
  }
  *(_BYTE *)(a1 + 244) = 0;
  v5 = v42;
  sub_180093CA0(&v43, v42);
  v6 = (char *)v43;
  if ( !v43 )
  {
    v8 = -2147024882;
    v25 = -2147024882;
    v26 = 331;
LABEL_41:
    sub_18006CA9C((int)retaddr, v26, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v25);
    goto LABEL_33;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
         *(_QWORD *)(a1 + 16),
         v43,
         v5);
  v8 = v7;
  if ( v7 < 0 )
  {
    v25 = v7;
    v26 = 332;
    goto LABEL_41;
  }
  if ( a2 )
    sub_180583310(a2, v6, v5);
  if ( *(_DWORD *)(a1 + 224) )
  {
    sub_180093720(dword_1806DBC40, 1u);
    v32 = 1;
  }
  else
  {
    v32 = 0;
  }
  v40 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
  v10 = **v9;
  sub_18001D3AC(&v40);
  v11 = v10(v9, &unk_1805F5A60, &v40);
  v8 = v11;
  if ( v11 < 0 )
  {
    sub_18006CA9C((int)retaddr, 343, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v11);
    goto LABEL_32;
  }
  v12 = (__int64)v6;
  v13 = &v6[32 * v5];
  if ( v6 == v13 )
    goto LABEL_31;
  while ( 1 )
  {
    v31 = 0;
    sub_18006ACB8((__int64 *)a1, &v44, v12, *(_DWORD *)(v12 + 8), &v31);
    if ( !v31 )
      break;
    pv = 0LL;
    p_pv = &pv;
    v34 = 0LL;
    v35 = 1;
    if ( (int)sub_18006E648(a1, v32, v12, (__int64)&v34) < 0 )
    {
      sub_1801E13B8(retaddr, 365LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp");
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    if ( v35 )
    {
      v15 = *p_pv;
      *p_pv = v34;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( !v14 )
      goto LABEL_28;
    v38 = 0LL;
    v16 = v40;
    v17 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v40 + 104LL);
    sub_18001DEC0(&v38);
    v8 = v17(v16, pv, &v38);
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467259 )
    {
      v27 = v8;
      v28 = 371;
      goto LABEL_51;
    }
    v18 = v38;
    if ( !v38 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, unsigned int *))(*(_QWORD *)v40 + 56LL))(
              v40,
              pv,
              0LL,
              &v41);
      v8 = v19;
      if ( v19 < 0 )
      {
        if ( v19 != -2147467259 )
        {
          v28 = 380;
LABEL_50:
          v27 = v19;
LABEL_51:
          sub_18006CA9C((int)retaddr, v28, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v27);
          sub_18001DEC0(&v38);
          v29 = pv;
          pv = 0LL;
          if ( v29 )
            CoTaskMemFree(v29);
          goto LABEL_32;
        }
        goto LABEL_27;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 232) + 48LL))(
              *(_QWORD *)(a1 + 232),
              a1 + 240);
      v8 = v19;
      if ( v19 < 0 )
      {
        v28 = 387;
        goto LABEL_50;
      }
      v20 = *(_QWORD *)(a1 + 232);
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v20 + 56LL);
      sub_18001DEC0(&v38);
      v19 = v21(v20, *(unsigned int *)(a1 + 240), v41, &unk_1805F5A70, &v38);
      v8 = v19;
      if ( v19 < 0 )
      {
        v28 = 389;
        goto LABEL_50;
      }
      v18 = v38;
    }
    v36 = v18;
    v37 = -1;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, POINT *))(**(_QWORD **)(a1 + 200) + 208LL))(
            *(_QWORD *)(a1 + 200),
            &v36,
            &v44);
    v8 = v19;
    if ( v19 < 0 )
    {
      v28 = 396;
      goto LABEL_50;
    }
    *(_BYTE *)(a1 + 244) = 1;
LABEL_27:
    sub_18001DEC0(&v38);
LABEL_28:
    v22 = pv;
    pv = 0LL;
    if ( v22 )
      CoTaskMemFree(v22);
    v12 += 32LL;
    if ( (char *)v12 == v13 )
      goto LABEL_31;
  }
  if ( a2 )
  {
    v30 = a2;
  }
  else
  {
    if ( **(_DWORD **)(a1 + 304) != 1 )
      goto LABEL_31;
    v30 = a1 + 256;
  }
  sub_1805833E4(v30, v12);
LABEL_31:
  v8 = 0;
LABEL_32:
  sub_18001D3AC(&v40);
LABEL_33:
  if ( v6 )
  {
    `eh vector destructor iterator'(v6, 0x20uLL, *((_QWORD *)v6 - 1), sub_1800AD7A0);
    sub_1801119A4(v6 - 8, 32LL * *((_QWORD *)v6 - 1) + 8);
  }
  return v8;
}
