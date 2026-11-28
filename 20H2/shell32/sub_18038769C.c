/*
 * XREFs of sub_18038769C @ 0x18038769C
 * Callers:
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LONG __fastcall sub_18038769C(HWND hDlg, int nIDDlgItem, FILETIME *pft, DWORD a4)
{
  LONG result; // eax
  DWORD pdwFlags; // [rsp+20h] [rbp-B8h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-B0h] BYREF
  WCHAR pszBuf[64]; // [rsp+30h] [rbp-A8h] BYREF

  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  pdwFlags = a4;
  result = CompareFileTime(&FileTime1, pft);
  if ( result )
  {
    SHFormatDateTimeW(pft, &pdwFlags, pszBuf, 0x40u);
    return SetDlgItemTextW(hDlg, nIDDlgItem, pszBuf);
  }
  return result;
}
