/*
 * XREFs of sub_180376ED8 @ 0x180376ED8
 * Callers:
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180376ED8(HWND hDlg, __int64 a2, const ITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_1805F47A8, &ppv, &ppidlLast) >= 0 )
  {
    if ( (int)SHELL32_757((__int64)ppv, (__int64)ppidlLast, 49152LL, String, 0x104u) >= 0 )
    {
      SetDlgItemTextW(hDlg, 13184, String);
      v4 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
