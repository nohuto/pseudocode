/*
 * XREFs of ExtractAssociatedIconW @ 0x1801B2B70
 * Callers:
 *     ExtractAssociatedIconA @ 0x1801B2720 (ExtractAssociatedIconA.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     ExtractIconW @ 0x1801B2D50 (ExtractIconW.c)
 */

HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  HICON result; // rax
  UINT v6; // r9d
  HMODULE v7; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  result = ExtractIconW(hInst, pszIconPath, *piIcon);
  if ( !result )
  {
    memset(&psfi, 0, sizeof(psfi));
    SHGetFileInfoW_0(pszIconPath, 0, &psfi, v6, 0x100u);
    result = psfi.hIcon;
    if ( !psfi.hIcon )
    {
      v7 = hInstance;
      *piIcon = 1;
      GetModuleFileNameW(v7, pszIconPath, 0x80u);
      return LoadIconW(hInstance, (LPCWSTR)*piIcon);
    }
  }
  return result;
}
