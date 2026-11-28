/*
 * XREFs of sub_18007E30C @ 0x18007E30C
 * Callers:
 *     sub_1800822E4 @ 0x1800822E4 (sub_1800822E4.c)
 * Callees:
 *     sub_180024FE4 @ 0x180024FE4 (sub_180024FE4.c)
 *     sub_180041984 @ 0x180041984 (sub_180041984.c)
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007E01C @ 0x18007E01C (sub_18007E01C.c)
 *     sub_18007E988 @ 0x18007E988 (sub_18007E988.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_180081AFC @ 0x180081AFC (sub_180081AFC.c)
 *     sub_180093CA0 @ 0x180093CA0 (sub_180093CA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_18042AC20 @ 0x18042AC20 (sub_18042AC20.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18007E30C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  __int64 v4; // rsi
  unsigned __int64 v6; // r15
  int v7; // ebx
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  unsigned __int64 v14; // rsi
  int v15; // eax
  int v16; // edx
  unsigned __int64 v17; // r12
  char *v18; // rsi
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // r15
  char *v23; // r13
  int v24; // eax
  int v25; // eax
  int v26; // edx
  int v27; // edx
  int v28; // r9d
  int v29; // edx
  char v30[8]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-31h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h]
  _QWORD *v33; // [rsp+48h] [rbp-21h] BYREF
  __int64 v34; // [rsp+50h] [rbp-19h]
  __int64 v35; // [rsp+58h] [rbp-11h] BYREF
  __int64 v36; // [rsp+60h] [rbp-9h] BYREF
  int v37; // [rsp+68h] [rbp-1h]
  void *v38; // [rsp+70h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = a3;
  v33 = a3;
  v4 = a2;
  v34 = a2;
  v6 = 0LL;
  v32 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
LABEL_6:
    sub_18007ED04(v4, &pv);
    v9 = sub_180081AFC(a1);
    v10 = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
    {
      while ( 1 )
      {
        v11 = sub_18007F9D8(a1, v10, &v33);
        v7 = v11;
        if ( v11 < 0 )
          break;
        *((_BYTE *)v33 + 108) = 0;
        if ( (unsigned __int64)++v10 >= *(_QWORD *)(a1 + 72) )
          goto LABEL_9;
      }
      v28 = v11;
      v29 = 459;
    }
    else
    {
LABEL_9:
      if ( v9 < 0 )
      {
        sub_18006CA9C((int)retaddr, 464, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v9);
        v7 = v9;
        goto LABEL_13;
      }
      v30[0] = 0;
      v12 = sub_18007E988(a1, pv, 0LL, &v33, v30);
      v7 = v12;
      if ( v12 < 0 )
      {
        v28 = v12;
        v29 = 468;
      }
      else
      {
        if ( v30[0] == 1 )
        {
          *v3 = v33;
          v7 = 0;
          goto LABEL_13;
        }
        OutputDebugStringW(L"RemoveUneccessaryLinks totally lost track of the current desktop");
        v7 = -2147467259;
        v28 = -2147467259;
        v29 = 472;
      }
    }
    sub_18006CA9C((int)retaddr, v29, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v28);
LABEL_13:
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v7 = sub_18007F9D8(a1, v6, &v35);
    if ( v7 < 0 )
    {
      v27 = 444;
      goto LABEL_55;
    }
    v8 = v35;
    if ( v35 != v4 )
    {
      if ( (unsigned __int8)sub_18007F580(v35) )
        break;
    }
LABEL_4:
    v32 = ++v6;
    if ( v6 >= *(_QWORD *)(a1 + 72) )
    {
      v3 = v33;
      goto LABEL_6;
    }
  }
  v14 = 0LL;
  if ( !*(_QWORD *)(v8 + 48) )
  {
LABEL_51:
    v4 = v34;
    goto LABEL_4;
  }
  while ( 1 )
  {
    v31 = 0LL;
    v15 = sub_1800419DC((_QWORD *)(v8 + 40), v14, &v31);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 468;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v31 + 72) || *(_DWORD *)(v31 + 76) )
      break;
    if ( ++v14 >= *(_QWORD *)(v8 + 48) )
      goto LABEL_51;
  }
  v31 = 0LL;
  v15 = sub_18007EA90(v8, &v31);
  v7 = v15;
  if ( v15 < 0 )
  {
    v16 = 481;
LABEL_49:
    sub_18006CA9C((int)retaddr, v16, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v15);
    goto LABEL_50;
  }
  v17 = v31;
  sub_180093CA0(&v38, v31);
  v18 = (char *)v38;
  if ( !v38 )
  {
    v7 = -2147024882;
    sub_18006CA9C((int)retaddr, 483, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", -2147024882);
    sub_18042AC20(&v38);
    goto LABEL_53;
  }
  v19 = sub_18007F31C(v8, v38, v17);
  v7 = v19;
  if ( v19 >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v31 = 0LL;
    v22 = 0LL;
    if ( v17 )
    {
      v23 = v18;
      while ( 1 )
      {
        if ( !v21 || *((_DWORD *)v23 + 2) != v20 )
        {
          v24 = sub_1800419DC((_QWORD *)(v8 + 40), v22, &v31);
          v7 = v24;
          if ( v24 < 0 )
          {
            sub_18006CA9C((int)retaddr, 495, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v24);
            sub_18042AC20(&v38);
            v6 = v32;
            goto LABEL_50;
          }
          v21 = v31;
        }
        v36 = *(_QWORD *)v23;
        v37 = *((_DWORD *)v23 + 2);
        if ( !sub_180041984(v21, (float *)&v36) )
          break;
        ++v22;
        v23 += 32;
        if ( v22 >= v17 )
          goto LABEL_36;
      }
      *(_QWORD *)(v21 + 72) = 0LL;
      v25 = sub_180024FE4(v8);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 503;
LABEL_42:
        sub_18006CA9C((int)retaddr, v26, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v25);
        sub_18042AC20(&v38);
        goto LABEL_39;
      }
      LODWORD(v31) = 0;
      v25 = sub_18007E01C(v8, (__int64)v18, v17, 0);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 505;
        goto LABEL_42;
      }
      v25 = sub_18007DD88(v8, &v31);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 506;
        goto LABEL_42;
      }
    }
LABEL_36:
    v38 = 0LL;
    if ( v18 )
    {
      `eh vector destructor iterator'(v18, 0x20uLL, *((_QWORD *)v18 - 1), sub_1800AD7A0);
      sub_1801119A4(v18 - 8, 32LL * *((_QWORD *)v18 - 1) + 8);
    }
    v7 = 0;
LABEL_39:
    v6 = v32;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 484, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v19);
    sub_18042AC20(&v38);
  }
LABEL_50:
  if ( v7 >= 0 )
    goto LABEL_51;
LABEL_53:
  v27 = 447;
LABEL_55:
  sub_18006CA9C((int)retaddr, v27, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v7);
  return (unsigned int)v7;
}
