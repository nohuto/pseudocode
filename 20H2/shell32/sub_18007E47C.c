/*
 * XREFs of sub_18007E47C @ 0x18007E47C
 * Callers:
 *     sub_180081AFC @ 0x180081AFC (sub_180081AFC.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_180023180 @ 0x180023180 (sub_180023180.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007EA90 @ 0x18007EA90 (sub_18007EA90.c)
 *     sub_18007F580 @ 0x18007F580 (sub_18007F580.c)
 *     sub_1800817E0 @ 0x1800817E0 (sub_1800817E0.c)
 *     sub_180081858 @ 0x180081858 (sub_180081858.c)
 *     sub_1800818FC @ 0x1800818FC (sub_1800818FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180585EF8 @ 0x180585EF8 (sub_180585EF8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007E47C(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5, _BYTE *a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // rcx
  int v15; // edx
  _BYTE v16[8]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v17; // [rsp+28h] [rbp-41h] BYREF
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h]
  int v20; // [rsp+40h] [rbp-29h]
  int v21; // [rsp+44h] [rbp-25h]
  __int64 v22; // [rsp+48h] [rbp-21h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+60h] [rbp-9h]
  bool v25; // [rsp+68h] [rbp-1h]
  char v26; // [rsp+69h] [rbp+0h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+4Fh]

  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v9 = sub_18007EA90(a2, &v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_18006CA9C((int)retaddr, 263, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v9);
    return v10;
  }
  v18 = a1;
  v19 = a2;
  v20 = 100;
  v21 = 0;
  v22 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v24 = 0LL;
  v26 = 1;
  v27 = 0LL;
  v25 = v17 != 0;
  v11 = sub_1800818FC(a1, &v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v15 = 274;
    goto LABEL_33;
  }
  if ( !v25 )
  {
    v11 = sub_1800817E0(&v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 371;
      goto LABEL_33;
    }
LABEL_15:
    if ( a3 )
      sub_180585EF8(&v18);
    v10 = 0;
    goto LABEL_18;
  }
  if ( (unsigned __int8)sub_18007F580(v19) || *(_BYTE *)(v12 + 92) )
    goto LABEL_15;
  sub_180081858(&unk_1806DC180, 0LL, 0LL);
  if ( v20 > 2 )
  {
    v16[0] = 0;
    v11 = sub_180023180(v18, v19, v16);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 292;
      goto LABEL_33;
    }
    if ( v16[0] )
    {
      if ( a6 )
        *a6 = 1;
      sub_180081858(&unk_1806DC180, 0LL, 0LL);
      goto LABEL_15;
    }
    sub_180081858(&unk_1806DC180, 0LL, 0LL);
    v20 = 5;
  }
  else
  {
    v20 = 7;
  }
  v11 = sub_1800817E0(&v18);
  v10 = v11;
  if ( v11 >= 0 )
  {
    if ( a5 )
      *a5 = sub_18007F580(v19);
    goto LABEL_15;
  }
  v15 = 360;
LABEL_33:
  sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp", v11);
LABEL_18:
  v13 = lpMem[1];
  lpMem[1] = 0LL;
  if ( v13 )
    sub_1800687A0(v13);
  return v10;
}
