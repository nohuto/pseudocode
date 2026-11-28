/*
 * XREFs of sub_1801D90D0 @ 0x1801D90D0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 */

INT_PTR __fastcall sub_1801D90D0(HWND a1, int a2, __int16 a3)
{
  int v4; // edx
  int v5; // edx
  INT_PTR v7; // rdx
  UINT v8; // r9d
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-2E8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2D8h] BYREF

  v4 = a2 - 2;
  if ( !v4 )
  {
    sub_1801CBCA8(a1, 12297, 0LL);
    return 1LL;
  }
  v5 = v4 - 270;
  if ( !v5 )
  {
    if ( SHGetSpecialFolderLocation_0(0LL, 10, &ppidl) >= 0 )
    {
      if ( SHGetFileInfoW_0(&ppidl->mkid.cb, 0, &psfi, v8, 0x108u) )
        sub_1801CBCA8(a1, 12297, (WPARAM)psfi.hIcon);
      CoTaskMemFree(ppidl);
    }
    return 1LL;
  }
  if ( v5 != 1 )
    return 0LL;
  if ( a3 == 6 )
  {
    v7 = 6LL;
    goto LABEL_9;
  }
  if ( a3 == 7 )
  {
    v7 = 7LL;
LABEL_9:
    EndDialog(a1, v7);
  }
  return 1LL;
}
