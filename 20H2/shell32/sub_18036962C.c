/*
 * XREFs of sub_18036962C @ 0x18036962C
 * Callers:
 *     sub_18036A2E0 @ 0x18036A2E0 (sub_18036A2E0.c)
 *     sub_18036A300 @ 0x18036A300 (sub_18036A300.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036962C(__int64 a1, __int64 a2, unsigned int a3, LPWSTR *a4)
{
  int v8; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-468h] BYREF
  void *ppv; // [rsp+38h] [rbp-460h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 136), 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
  if ( v8 >= 0 )
  {
    v8 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, a3, pszPath, 0x104u);
    if ( v8 >= 0 )
    {
      v8 = SHELL32_757((a1 + 24) & -(__int64)(a1 != 0), a2, a3 | 1, pszMore, 0x104u);
      if ( v8 >= 0 )
      {
        v8 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v8 >= 0 )
          v8 = SHStrDupW(pszPath, a4);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
