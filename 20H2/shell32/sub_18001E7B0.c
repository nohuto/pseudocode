/*
 * XREFs of sub_18001E7B0 @ 0x18001E7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001E8A0 @ 0x18001E8A0 (sub_18001E8A0.c)
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001E7B0(__int64 a1, BOOL *a2)
{
  BOOL v4; // ebx
  int v5; // edi
  const WCHAR *pszSubKey; // [rsp+30h] [rbp-48h]
  HKEY hkey; // [rsp+38h] [rbp-40h]
  LPCWSTR pszValue; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  v5 = sub_1800C0F5C(a1, L"Regkey", &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_1800C0F5C(a1, L"Regval", &pszValue);
    if ( v5 >= 0 )
    {
      if ( (unsigned __int8)sub_18001E8A0((PCNZWCH)pv) )
        v4 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)v5;
}
