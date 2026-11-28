/*
 * XREFs of sub_18008173C @ 0x18008173C
 * Callers:
 *     sub_1800817E0 @ 0x1800817E0 (sub_1800817E0.c)
 * Callees:
 *     sub_180013578 @ 0x180013578 (sub_180013578.c)
 *     sub_180013594 @ 0x180013594 (sub_180013594.c)
 *     sub_180013604 @ 0x180013604 (sub_180013604.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DF68 @ 0x18007DF68 (sub_18007DF68.c)
 *     sub_18007E988 @ 0x18007E988 (sub_18007E988.c)
 *     sub_18007EB2C @ 0x18007EB2C (sub_18007EB2C.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     sub_18007F9D8 @ 0x18007F9D8 (sub_18007F9D8.c)
 *     sub_1800AF804 @ 0x1800AF804 (sub_1800AF804.c)
 *     sub_1800B9C24 @ 0x1800B9C24 (sub_1800B9C24.c)
 *     sub_1800C1990 @ 0x1800C1990 (sub_1800C1990.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180583D54 @ 0x180583D54 (sub_180583D54.c)
 *     sub_18058461C @ 0x18058461C (sub_18058461C.c)
 *     sub_180584754 @ 0x180584754 (sub_180584754.c)
 *     sub_180584880 @ 0x180584880 (sub_180584880.c)
 *     sub_180584B5C @ 0x180584B5C (sub_180584B5C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18008173C(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v5; // rbx
  __int64 i; // rax
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // esi
  LPVOID v14; // rdi
  void *v15; // rbx
  int v16; // r9d
  int v17; // edx
  int v18; // eax
  __int64 v19; // r15
  int v20; // eax
  int v21; // edx
  __int64 *v22; // rax
  __int64 v23; // rdx
  void *v24; // rcx
  void *v25; // rcx
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // r13
  _QWORD *v28; // rcx
  __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  _DWORD *v31; // r15
  int v32; // eax
  _DWORD *v33; // rax
  unsigned __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  int v37; // r9d
  int v38; // edx
  char v39[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v40; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v41; // [rsp+40h] [rbp-30h] BYREF
  __int64 v42; // [rsp+48h] [rbp-28h] BYREF
  void *v43; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_DWORD *)a1 + 4) != 7 )
    return 0LL;
  v39[0] = 0;
  v41 = 0LL;
  v2 = sub_18007EB2C(a1[1], 0LL, v39, &v41, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C((int)retaddr, 85, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v2);
    return v3;
  }
  if ( !v39[0] )
    return 0LL;
  v5 = 0LL;
  for ( i = *a1; v5 < *(_QWORD *)(*a1 + 72); i = *a1 )
  {
    v7 = sub_18007F9D8(i, v5, &v40);
    v9 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 94, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v7);
      return v9;
    }
    v10 = a1[1];
    v11 = v40;
    if ( v40 != v10 )
    {
      v39[0] = 0;
      LOBYTE(v8) = *((_BYTE *)a1 + 57);
      v12 = sub_180584B5C(v10, v40, v8, v39);
      v13 = v12;
      if ( v12 < 0 )
      {
        sub_18006CA9C((int)retaddr, 98, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v12);
        return v13;
      }
      if ( v39[0] )
        sub_1800AF804(v11 + 40);
    }
    ++v5;
  }
  v14 = v41;
  sub_180068C00(&lpMem, (unsigned __int64)v41);
  v15 = lpMem;
  if ( !lpMem )
  {
    v13 = -2147024882;
    v16 = -2147024882;
    v17 = 107;
LABEL_25:
    sub_18006CA9C((int)retaddr, v17, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v16);
    goto LABEL_66;
  }
  v18 = sub_18058461C(a1[1], lpMem, v14);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 108;
LABEL_24:
    v16 = v18;
    goto LABEL_25;
  }
  v18 = sub_180583D54(*a1, &v40);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 112;
    goto LABEL_24;
  }
  v19 = v40;
  v18 = sub_180584754(v40, v15, v14);
  v13 = v18;
  if ( v18 < 0 )
  {
    v17 = 113;
    goto LABEL_24;
  }
  sub_18007ED04(v19, &pv);
  v41 = 0LL;
  v39[0] = 0;
  v20 = sub_18007E988(*a1, (const WCHAR *)pv, v19, &v41, v39);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 121;
LABEL_54:
    sub_18006CA9C((int)retaddr, v21, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v20);
    goto LABEL_64;
  }
  if ( v39[0] )
  {
    v20 = sub_18007F9D8(*a1, (unsigned __int64)v41, &v40);
    v13 = v20;
    if ( v20 < 0 )
    {
      v21 = 125;
      goto LABEL_54;
    }
    sub_1800AF804(v40 + 40);
  }
  a1[4] = v19;
  v22 = sub_180013594(&v41, (unsigned __int64)v14);
  v23 = *v22;
  *v22 = 0LL;
  v24 = (void *)a1[5];
  a1[5] = v23;
  if ( v24 )
    sub_1800687A0(v24);
  v25 = v41;
  v41 = 0LL;
  if ( v25 )
    sub_1800687A0(v25);
  a1[6] = (__int64)v14;
  v26 = 0LL;
  v27 = 0LL;
  v28 = (_QWORD *)a1[1];
  if ( !v28[6] )
  {
LABEL_52:
    v20 = sub_180584880(v28, a1[4], a1);
    v13 = v20;
    if ( v20 >= 0 )
    {
      v13 = 0;
      goto LABEL_64;
    }
    v21 = 182;
    goto LABEL_54;
  }
  v29 = 0LL;
  v40 = 0LL;
  while ( 1 )
  {
    v20 = sub_18007F59C(v28, v27, &v41);
    v13 = v20;
    if ( v20 < 0 )
    {
      v21 = 148;
      goto LABEL_54;
    }
    if ( !sub_180013578((__int64)v41) )
      break;
LABEL_51:
    ++v27;
    v28 = (_QWORD *)a1[1];
    if ( v27 >= v28[6] )
      goto LABEL_52;
  }
  *(_QWORD *)(v29 + a1[5]) = v26;
  *(_QWORD *)(v29 + a1[5] + 8) = v27;
  *(_DWORD *)(v29 + a1[5] + 16) = 0;
  v20 = sub_18007F59C((_QWORD *)a1[4], v26, &v42);
  v13 = v20;
  if ( v20 < 0 )
  {
    v21 = 156;
    goto LABEL_54;
  }
  v30 = *((_QWORD *)v41 + 11);
  if ( !v30 )
  {
LABEL_50:
    ++v26;
    v29 = v40 + 24;
    v40 += 24LL;
    goto LABEL_51;
  }
  sub_1800B9C24(&v43, *((_QWORD *)v41 + 11));
  v31 = v43;
  if ( v43 )
  {
    v32 = sub_180013604((__int64)v41, (__int64)v43, v30);
    v13 = v32;
    if ( v32 < 0 )
    {
      v37 = v32;
      v38 = 164;
      goto LABEL_59;
    }
    v33 = v31 + 6;
    v34 = v30;
    do
    {
      *v33 = v26;
      v33 += 14;
      --v34;
    }
    while ( v34 );
    v35 = sub_18007DF68(v42, (__int64)v31, v30, v26);
    v13 = v35;
    if ( v35 < 0 )
    {
      v37 = v35;
      v38 = 172;
      goto LABEL_59;
    }
    v36 = sub_1800C1990(v41, v31, 0LL, v27);
    v13 = v36;
    if ( v36 < 0 )
    {
      v37 = v36;
      v38 = 174;
      goto LABEL_59;
    }
    v43 = 0LL;
    if ( v31 )
    {
      `eh vector destructor iterator'(v31, 0x38uLL, *((_QWORD *)v31 - 1), (void (*)(void *))sub_18007E290);
      sub_1801119A4(v31 - 2, 56LL * *((_QWORD *)v31 - 1) + 8);
    }
    goto LABEL_50;
  }
  v13 = -2147024882;
  v37 = -2147024882;
  v38 = 162;
LABEL_59:
  sub_18006CA9C((int)retaddr, v38, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp", v37);
  if ( v31 )
  {
    `eh vector destructor iterator'(v31, 0x38uLL, *((_QWORD *)v31 - 1), (void (*)(void *))sub_18007E290);
    sub_1801119A4(v31 - 2, 56LL * *((_QWORD *)v31 - 1) + 8);
  }
LABEL_64:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_66:
  if ( v15 )
    sub_1800687A0(v15);
  return v13;
}
