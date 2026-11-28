/*
 * XREFs of sub_18048E1F4 @ 0x18048E1F4
 * Callers:
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 */

int __fastcall sub_18048E1F4(__int64 a1, HICON hIcon)
{
  UINT v3; // r9d
  int result; // eax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( hIcon )
    return sub_1801CBCA8(*(HWND *)(a1 + 16), 13057, (WPARAM)hIcon);
  memset(&psfi, 0, sizeof(psfi));
  result = SHGetFileInfoW_0((LPCWSTR)(a1 + 76), 0, &psfi, v3, 0x100u);
  hIcon = psfi.hIcon;
  if ( psfi.hIcon )
    return sub_1801CBCA8(*(HWND *)(a1 + 16), 13057, (WPARAM)hIcon);
  return result;
}
