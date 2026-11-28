/*
 * XREFs of sub_1804760D4 @ 0x1804760D4
 * Callers:
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 */

__int64 __fastcall sub_1804760D4(__int64 *a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  int v4; // edx
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // r8
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  IUnknown *punk[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+198h]

  v3 = sub_180055790(pszItem, 260LL, *a1);
  if ( v3 < 0 )
  {
    v4 = 3736;
LABEL_32:
    sub_18006CA9C((int)retaddr, v4, (int)"shell\\shell32\\pinnedlist.cpp", v3);
    return (unsigned int)v3;
  }
  v5 = 260LL;
  v6 = pszItem;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 260 - v5;
  else
    v7 = 0LL;
  if ( !v5 )
    goto LABEL_31;
  v8 = &pszItem[v7];
  v9 = 260 - v7;
  if ( 260 != v7 )
  {
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"\\Tombstones" - (char *)v8);
    do
    {
      if ( !v10 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  v13 = v8 - 1;
  if ( v9 )
    v13 = v8;
  *v13 = 0;
  v3 = v9 == 0 ? 0x8007007A : 0;
  if ( !v9 )
  {
LABEL_31:
    v4 = 3737;
    goto LABEL_32;
  }
  punk[0] = 0LL;
  sub_18001DEC0((__int64 *)punk);
  v14 = SHCreateItemInKnownFolder(&stru_1806106B0, 0x1000u, pszItem, &stru_1805F46A0, (void **)punk);
  v3 = v14;
  if ( v14 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v19 = 1;
    v3 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v19 )
    {
      v15 = pv;
      pv = ppidl;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( v3 >= 0 )
    {
      if ( sub_180055870((unsigned __int16 *)pv, &a2->mkid.cb, 0)
        || (v3 = 1, (unsigned int)sub_1802748EC((const ITEMIDLIST *)pv, a2, 1u)) )
      {
        v3 = 0;
      }
    }
    else
    {
      sub_18006CA9C((int)retaddr, 3743, (int)"shell\\shell32\\pinnedlist.cpp", v3);
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 3740, (int)"shell\\shell32\\pinnedlist.cpp", v14);
  }
  sub_18001DEC0((__int64 *)punk);
  return (unsigned int)v3;
}
