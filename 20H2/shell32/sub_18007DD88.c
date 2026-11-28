/*
 * XREFs of sub_18007DD88 @ 0x18007DD88
 * Callers:
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_1800822E4 @ 0x1800822E4 (sub_1800822E4.c)
 *     sub_1805844B8 @ 0x1805844B8 (sub_1805844B8.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0CC @ 0x18007E0CC (sub_18007E0CC.c)
 *     sub_18007F550 @ 0x18007F550 (sub_18007F550.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     sub_180081BCC @ 0x180081BCC (sub_180081BCC.c)
 *     sub_1800B9C24 @ 0x1800B9C24 (sub_1800B9C24.c)
 *     sub_1800C1990 @ 0x1800C1990 (sub_1800C1990.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18007DD88(__int64 a1, _DWORD *a2)
{
  __int64 v4; // r15
  char v5; // r13
  __int64 v6; // rcx
  int v7; // ebx
  char *v8; // rbx
  unsigned __int64 v9; // rdi
  char *v10; // r12
  int v11; // eax
  unsigned int v12; // ebp
  __int64 v13; // rdi
  char *v14; // rcx
  char *v15; // rdi
  int v17; // edx
  int v18; // r9d
  int v19; // edx
  char v20; // al
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  void *v22; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v5 = sub_18007F580(a1);
  if ( (unsigned __int8)sub_18007F580(v6) )
  {
    v7 = sub_18007F550();
    if ( v7 < 0 )
    {
      v17 = 417;
LABEL_30:
      sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
      return (unsigned int)v7;
    }
  }
  v7 = sub_180081BCC(a1);
  if ( v7 < 0 )
  {
    v17 = 420;
    goto LABEL_30;
  }
  sub_1800B9C24(&v22, *(_QWORD *)(a1 + 80));
  v8 = (char *)v22;
  if ( v22 )
  {
    v9 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v10 = (char *)v22;
      while ( 1 )
      {
        v11 = sub_18007E0CC(v10, v4 + *(_QWORD *)(a1 + 64));
        v12 = v11;
        if ( v11 < 0 )
          break;
        ++v9;
        v10 += 56;
        v4 += 32LL;
        if ( v9 >= *(_QWORD *)(a1 + 80) )
          goto LABEL_10;
      }
      v19 = 427;
    }
    else
    {
LABEL_10:
      v13 = 0LL;
      if ( !*(_QWORD *)(a1 + 48) )
      {
LABEL_14:
        v14 = *(char **)(a1 + 64);
        *(_QWORD *)(a1 + 64) = 0LL;
        if ( v14 )
        {
          v15 = v14 - 8;
          `eh vector destructor iterator'(v14, 0x20uLL, *((_QWORD *)v14 - 1), sub_1800AD7A0);
          sub_1801119A4(v15, 32LL * *(_QWORD *)v15 + 8);
        }
        *(_QWORD *)(a1 + 80) = 0LL;
        if ( (!v5 || *(_BYTE *)(a1 + 92) && (v20 = sub_18007F580(a1)) == 0) && (*(_BYTE *)(a1 + 88) & 1) != 0 )
          *(_BYTE *)(a1 + 92) = 0;
        if ( a2 )
          *a2 = *(_DWORD *)(a1 + 88);
        v12 = 0;
        goto LABEL_22;
      }
      while ( 1 )
      {
        v21 = 0LL;
        v11 = sub_18007F59C(a1, v13, &v21);
        v12 = v11;
        if ( v11 < 0 )
          break;
        v11 = sub_1800C1990(v21, v8, *(_QWORD *)(a1 + 80), v13);
        v12 = v11;
        if ( v11 < 0 )
        {
          v19 = 434;
          goto LABEL_35;
        }
        if ( (unsigned __int64)++v13 >= *(_QWORD *)(a1 + 48) )
          goto LABEL_14;
      }
      v19 = 433;
    }
LABEL_35:
    v18 = v11;
  }
  else
  {
    v12 = -2147024882;
    v18 = -2147024882;
    v19 = 424;
  }
  sub_18006CA9C((int)retaddr, v19, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v18);
LABEL_22:
  if ( v8 )
  {
    `eh vector destructor iterator'(v8, 0x38uLL, *((_QWORD *)v8 - 1), sub_18007E290);
    sub_1801119A4(v8 - 8, 56LL * *((_QWORD *)v8 - 1) + 8);
  }
  return v12;
}
