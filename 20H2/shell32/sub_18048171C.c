/*
 * XREFs of sub_18048171C @ 0x18048171C
 * Callers:
 *     sub_1804802D0 @ 0x1804802D0 (sub_1804802D0.c)
 *     sub_180480890 @ 0x180480890 (sub_180480890.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048171C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _WORD *a5, int a6)
{
  unsigned int v7; // edi
  int v10; // ebx
  const ITEMIDLIST *v11; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszMore[264]; // [rsp+250h] [rbp+150h] BYREF

  pszPath[0] = 0;
  v7 = a4 & 0xFFFF7FFF;
  if ( (a4 & 0xC000) != 0xC000 )
    v7 = a4;
  if ( (a4 & 1) != 0 )
  {
    v10 = SHELL32_757(a2, a3, v7, pszPath, 0x104u);
  }
  else
  {
    v11 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    v10 = SHBindToFolderIDListParentEx(0LL, v11, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
    if ( v10 < 0 )
      return (unsigned int)v10;
    v10 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, a4, pszPath, 0x104u);
    if ( v10 >= 0 )
    {
      v10 = SHELL32_757(a2, a3, v7 | 1, pszMore, 0x104u);
      if ( v10 >= 0 )
        v10 = PathCchAppend(pszPath, 0x104uLL, pszMore);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v10 >= 0 )
  {
    if ( (a4 & 0x4000) != 0 )
      PathRemoveExtensionW(pszPath);
    return (unsigned int)sub_180055790(a5, a6, (__int64)pszPath);
  }
  return (unsigned int)v10;
}
