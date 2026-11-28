/*
 * XREFs of sub_18038CAE0 @ 0x18038CAE0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18038CEB4 @ 0x18038CEB4 (sub_18038CEB4.c)
 *     sub_18038D654 @ 0x18038D654 (sub_18038D654.c)
 */

__int64 __fastcall sub_18038CAE0(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-1098h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-1090h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+40h] [rbp-1088h] BYREF
  WCHAR pszCanonicalized[2088]; // [rsp+50h] [rbp-1078h] BYREF

  pcchCanonicalized[0] = 2084;
  v6 = UrlCanonicalizeW(a4, pszCanonicalized, pcchCanonicalized, 0x4000000u);
  if ( v6 >= 0 )
  {
    v6 = SHParseDisplayName(pszCanonicalized, 0LL, &ppidl, 0, 0LL);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v6 = sub_18038CEB4(a1 - 8, a2, ppidl, &v8);
      if ( v6 >= 0 )
        v6 = sub_18038D654(a1 - 8, a2, v8);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v6;
}
