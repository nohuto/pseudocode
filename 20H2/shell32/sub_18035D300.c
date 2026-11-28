/*
 * XREFs of sub_18035D300 @ 0x18035D300
 * Callers:
 *     sub_18035D260 @ 0x18035D260 (sub_18035D260.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18035D084 @ 0x18035D084 (sub_18035D084.c)
 *     sub_18035D650 @ 0x18035D650 (sub_18035D650.c)
 *     sub_18035D794 @ 0x18035D794 (sub_18035D794.c)
 */

__int64 __fastcall sub_18035D300(__int64 a1, char a2, _WORD *a3, unsigned int a4, int *a5, _DWORD *a6)
{
  _WORD *v6; // rcx
  __int64 v7; // r14
  int v9; // ebx
  int v10; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // ecx
  char v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v17[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+338h] [rbp+238h]

  v6 = (_WORD *)(a1 + 20);
  v7 = a4;
  if ( !*v6 )
  {
    v9 = -2147467259;
    v10 = 131;
LABEL_3:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\scffile.cpp", v9);
    return (unsigned int)v9;
  }
  *a6 = 2;
  *a5 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  v9 = sub_18035D650((unsigned int)L"Shell", (unsigned int)L"IconFile", (_DWORD)a3, a4, (__int64)sz, 340, (__int64)v6);
  if ( v9 < 0 )
  {
    v10 = 139;
    goto LABEL_3;
  }
  PathUnquoteSpacesW(sz);
  v14 = sub_18035D794(sz, v12, v13, v17);
  v15 = v17[0];
  v16[0] = 1;
  if ( v14 < 0 )
    v15 = 0;
  v17[0] = v15;
  if ( !v15 || (unsigned int)SHCORE_190(&unk_180601AA0) )
  {
    *a5 = PathParseIconLocationW(sz);
    v9 = sub_180055790(a3, v7, (__int64)sz);
    if ( v9 < 0 )
    {
      v10 = 158;
      goto LABEL_3;
    }
    v16[0] = 0;
  }
  sub_18035D084(v17, v16);
  return 0LL;
}
