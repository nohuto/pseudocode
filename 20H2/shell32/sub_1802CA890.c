/*
 * XREFs of sub_1802CA890 @ 0x1802CA890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_180284584 @ 0x180284584 (sub_180284584.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_1802CAA2C @ 0x1802CAA2C (sub_1802CAA2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CA890(__int64 a1, int a2, char a3)
{
  int v5; // ebx
  int v6; // edx
  const WCHAR *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  int v13; // edx
  unsigned int v14; // eax
  LPVOID pv[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v5 = sub_1802CAA2C();
  if ( v5 < 0 )
  {
    v6 = 46;
LABEL_3:
    sub_18006CA9C((int)retaddr, v6, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v5);
    return (unsigned int)v5;
  }
  v8 = sub_180284584(a2);
  v5 = sub_180056860(
         (char *)pszSubKey,
         260LL,
         (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ApplicationCategories\\%s",
         v8);
  if ( v5 < 0 )
  {
    v6 = 49;
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v14 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    if ( v14 )
      return sub_1801EF970((int)retaddr, 59, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v14);
    return 0LL;
  }
  pv[0] = 0LL;
  sub_180058D2C(pv, 0LL);
  v10 = sub_180287010(v9, (char **)pv);
  v11 = v10;
  v12 = pv[0];
  if ( v10 >= 0 )
  {
    v10 = sub_180214080(HKEY_CURRENT_USER, pszSubKey, L"Value", (BYTE *)pv[0]);
    v11 = v10;
    if ( v10 < 0 )
    {
      v13 = 55;
      goto LABEL_11;
    }
    if ( v12 )
      CoTaskMemFree(v12);
    return 0LL;
  }
  v13 = 54;
LABEL_11:
  sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\applicationdefaultcategories.cpp", v10);
  if ( v12 )
    CoTaskMemFree(v12);
  return v11;
}
