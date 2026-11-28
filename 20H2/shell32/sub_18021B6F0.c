/*
 * XREFs of sub_18021B6F0 @ 0x18021B6F0
 * Callers:
 *     sub_18021AFFC @ 0x18021AFFC (sub_18021AFFC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18021B6F0(__int64 a1, __int64 a2, CLSID *a3)
{
  HRESULT result; // eax
  __int64 v6; // rax
  __int64 v7; // rcx
  WCHAR psz[40]; // [rsp+20h] [rbp-68h] BYREF

  result = sub_180055790(psz, 39LL, a1);
  if ( result >= 0 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a1 + 2 * v7) );
    do
      ++v6;
    while ( psz[v6] );
    if ( v6 == v7 )
      return SHCLSIDFromString(psz, a3);
    else
      return -2147467259;
  }
  return result;
}
