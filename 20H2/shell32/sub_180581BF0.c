/*
 * XREFs of sub_180581BF0 @ 0x180581BF0
 * Callers:
 *     sub_180581220 @ 0x180581220 (sub_180581220.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18057F044 @ 0x18057F044 (sub_18057F044.c)
 *     sub_180581408 @ 0x180581408 (sub_180581408.c)
 */

__int64 __fastcall sub_180581BF0(__int64 a1, int a2, const WCHAR *a3, const WCHAR *a4)
{
  LSTATUS v8; // eax
  unsigned int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rbx
  int v14; // ebx
  int v15; // edx
  unsigned int v16; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v8 = sub_180068D9C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         L"LastShownScenario",
         &v16);
  v9 = v16;
  if ( v8 < 0 )
    v9 = 11;
  if ( v9 == 11 )
    return 1LL;
  v11 = sub_18057F044(a1, v9, a4);
  v13 = (unsigned int *)v11;
  if ( !v11 )
  {
    v14 = -2147418113;
    v15 = 1351;
LABEL_7:
    sub_18006CA9C((int)retaddr, v15, (int)"shell\\shell32\\banners\\datamodel.cpp", v14);
    return (unsigned int)v14;
  }
  if ( v9 != a2 || CompareStringOrdinal(*(LPCWCH *)(v11 + 48), -1, a3, -1, 1) != 2 )
  {
    v13[10] = 0;
    v14 = sub_180581408(v12, v13, 1);
    if ( v14 < 0 )
    {
      v15 = 1356;
      goto LABEL_7;
    }
  }
  return 0LL;
}
