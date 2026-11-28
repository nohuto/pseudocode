/*
 * XREFs of sub_180220E98 @ 0x180220E98
 * Callers:
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180220E98(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  UINT v5; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4D8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-218h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-118h] BYREF

  LoadStringW(hInstance, uID, Buffer, 128);
  if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v5, 0x210u) )
    sub_180056860((char *)String, 128LL, (const char *)Buffer, psfi.szDisplayName);
  return SetWindowTextW(hWnd, String);
}
