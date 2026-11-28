/*
 * XREFs of sub_180033328 @ 0x180033328
 * Callers:
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 *     sub_180033010 @ 0x180033010 (sub_180033010.c)
 * Callees:
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_180045D74 @ 0x180045D74 (sub_180045D74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180033328(LPCWSTR pszPath, WCHAR *pszPathIn)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_180045D74(pszPath) )
    {
      v4 = sub_18003CAB0(v5, &pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
