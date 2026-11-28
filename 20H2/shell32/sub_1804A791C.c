/*
 * XREFs of sub_1804A791C @ 0x1804A791C
 * Callers:
 *     sub_1804A5F90 @ 0x1804A5F90 (sub_1804A5F90.c)
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804A791C(__int64 a1, const WCHAR *a2, int a3, int *a4)
{
  unsigned int v7; // esi
  UINT v8; // r9d
  HICON hIcon; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v7 = -2147467259;
  memset(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW_0(a2, 0x80u, &psfi, v8, (unsigned int)(a3 != 0) + 272) )
  {
    hIcon = psfi.hIcon;
    *a4 = psfi.iIcon;
    DestroyIcon(hIcon);
    return 0;
  }
  return v7;
}
