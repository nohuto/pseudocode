/*
 * XREFs of sub_180539188 @ 0x180539188
 * Callers:
 *     sub_180538990 @ 0x180538990 (sub_180538990.c)
 *     sub_180538E50 @ 0x180538E50 (sub_180538E50.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180531D10 @ 0x180531D10 (sub_180531D10.c)
 *     sub_180538E88 @ 0x180538E88 (sub_180538E88.c)
 */

__int64 __fastcall sub_180539188(__int64 a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (*(_BYTE *)(a1 + 552) & 1) == 0
    && !*(_QWORD *)(a1 + 320)
    && sub_180538E88(a1, (char *)pszName) >= 0
    && SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    sub_180531D10(a1 + 272, 0LL, ppidl);
    CoTaskMemFree(ppidl);
  }
  *(_DWORD *)(a1 + 552) |= 1u;
  return 0LL;
}
