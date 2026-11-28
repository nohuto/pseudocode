/*
 * XREFs of SHELL32_205 @ 0x1801DB3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C974 @ 0x18001C974 (sub_18001C974.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 */

void __fastcall SHELL32_205(__int64 a1, HICON *a2, HICON *a3)
{
  UINT v5; // r9d
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( (int)sub_18001C974(a1, (__int64)pszPath, (__int64)a3, 0) >= 0 )
  {
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW_0(pszPath[0], 0, &psfi, v5, 0x108u) )
        *a2 = psfi.hIcon;
      if ( a3 && SHGetFileInfoW_0(pszPath[0], 0, &psfi, v5, 0x109u) )
        *a3 = psfi.hIcon;
      CoUninitialize();
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
  }
  if ( a2 && !*a2 )
    sub_180267BE8(SIID_PRINTER, 0x100u);
  if ( a3 )
  {
    if ( !*a3 )
      sub_180267BE8(SIID_PRINTER, 0x101u);
  }
}
