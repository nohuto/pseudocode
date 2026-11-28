/*
 * XREFs of sub_180434D78 @ 0x180434D78
 * Callers:
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 */

void __fastcall sub_180434D78(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  ITEMIDLIST *v9; // rbx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-38h] BYREF

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  sub_1800BABF0(a2, 0LL, v8, (LPITEMIDLIST *)&pidl);
  v9 = (ITEMIDLIST *)pidl;
  if ( pidl )
  {
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &ppv, &ppidlLast) >= 0 )
    {
      sub_180434C78(a1, (int)ppv, (int)&ppidlLast, 1u, a3, a4, -1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v9);
  }
}
