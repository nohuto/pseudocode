/*
 * XREFs of sub_1800F6788 @ 0x1800F6788
 * Callers:
 *     sub_1800F672C @ 0x1800F672C (sub_1800F672C.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F68F0 @ 0x1800F68F0 (sub_1800F68F0.c)
 *     sub_1800F6B34 @ 0x1800F6B34 (sub_1800F6B34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800F6788(unsigned int a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // r8
  int v9; // ebx
  HKEY v10; // rcx
  HKEY v11; // rcx
  int v13; // edx
  HKEY v14; // rax
  HKEY v15; // [rsp+38h] [rbp-71h] BYREF
  char v16; // [rsp+40h] [rbp-69h]
  HKEY *p_hKey; // [rsp+48h] [rbp-61h]
  HKEY v18; // [rsp+50h] [rbp-59h] BYREF
  char v19; // [rsp+58h] [rbp-51h]
  HKEY *v20; // [rsp+60h] [rbp-49h]
  HKEY v21; // [rsp+68h] [rbp-41h] BYREF
  char v22; // [rsp+70h] [rbp-39h]
  __int64 v23; // [rsp+78h] [rbp-31h] BYREF
  int v24; // [rsp+84h] [rbp-25h]
  _QWORD v25[3]; // [rsp+88h] [rbp-21h] BYREF
  __int16 v26; // [rsp+A0h] [rbp-9h]
  __int64 v27; // [rsp+B0h] [rbp+7h]
  unsigned int v28; // [rsp+C0h] [rbp+17h]
  HKEY v29; // [rsp+C8h] [rbp+1Fh] BYREF
  HKEY hKey; // [rsp+D0h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  v28 = a1;
  v27 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v29 = 0LL;
  hKey = 0LL;
  v25[0] = retaddr;
  v25[1] = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v25[2] = 0LL;
  v26 = 218;
  LOBYTE(a2) = 1;
  sub_1800F68F0(&unk_1806DB550, a2);
  sub_180063BEC(&v23);
  v15 = 0LL;
  v16 = 1;
  v7 = sub_1800F6B34(1LL, v28, v6, v27, &v15);
  if ( v16 )
    sub_18006321C(&v29, v15);
  if ( v7 < 0 )
  {
    v13 = 226;
LABEL_19:
    sub_18006CA9C((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v7);
    goto LABEL_25;
  }
  if ( v29 )
  {
    p_hKey = &hKey;
    v18 = 0LL;
    v19 = 1;
    v7 = sub_1800F6B34(2LL, v28, v8, v27, &v18);
    if ( v19 )
      sub_18006321C(p_hKey, v18);
    if ( v7 < 0 )
    {
      v13 = 236;
      goto LABEL_19;
    }
  }
  v7 = 0;
LABEL_25:
  if ( v7 < 0 )
    sub_1801DF924((unsigned int)v7, &v23, 14354675LL, v25);
  if ( v23 )
    *(_DWORD *)(v23 + 16) = v24;
  if ( v29 )
    goto LABEL_7;
  v20 = &v29;
  v21 = 0LL;
  v22 = 1;
  v9 = sub_1800F6B34(0LL, v28, v8, v27, &v21);
  if ( v22 )
    sub_18006321C(v20, v21);
  if ( v9 >= 0 )
  {
LABEL_7:
    v10 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      *a3 = v10;
      v11 = hKey;
      if ( hKey )
      {
        v14 = hKey;
        v11 = 0LL;
        hKey = 0LL;
        *a4 = v14;
      }
    }
    else
    {
      v11 = hKey;
    }
    v9 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 250, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v9);
    v11 = hKey;
  }
  if ( v11 )
    RegCloseKey(v11);
  if ( v29 )
    RegCloseKey(v29);
  return (unsigned int)v9;
}
