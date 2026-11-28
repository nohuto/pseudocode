/*
 * XREFs of sub_1804A7410 @ 0x1804A7410
 * Callers:
 *     sub_1804A68E0 @ 0x1804A68E0 (sub_1804A68E0.c)
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 *     sub_1804A7544 @ 0x1804A7544 (sub_1804A7544.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A81B8 @ 0x1804A81B8 (sub_1804A81B8.c)
 */

__int64 __fastcall sub_1804A7410(__int64 a1, const WCHAR *a2, char *a3)
{
  const WCHAR *ExtensionW; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _WORD v9[40]; // [rsp+30h] [rbp-78h] BYREF

  ExtensionW = a2;
  v5 = -2147024809;
  if ( a2 && a3 )
  {
    *(_WORD *)a3 = 0;
    if ( StrChrW_0(a2, 0x5Cu) )
      ExtensionW = PathFindExtensionW(ExtensionW);
    if ( *ExtensionW )
    {
      if ( *ExtensionW == 123 )
        sub_180056860(a3, 39LL, (const char *)L"CLSID\\%s", ExtensionW);
      else
        sub_180055790(a3, 39LL, (__int64)ExtensionW);
      if ( (unsigned int)sub_1804A81B8(v6, a3) )
      {
        return 0;
      }
      else if ( *(_WORD *)a3
             && sub_1800B0A1C(HKEY_CLASSES_ROOT, (const WCHAR *)a3, 0LL, 2u, v9, 0x27u) >= 0
             && (unsigned int)sub_1804A81B8(v7, v9) )
      {
        return (unsigned int)sub_180055790(a3, 39LL, (__int64)v9);
      }
    }
  }
  return v5;
}
