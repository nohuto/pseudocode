/*
 * XREFs of sub_180006E04 @ 0x180006E04
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory2 @ 0x180006DF0 (SHELL32_GetThumbnailAdornerFromFactory2.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     sub_180006E8C @ 0x180006E8C (sub_180006E8C.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006E04(IShellFolder *psfParent, LPCITEMIDLIST pidl, char a3, _QWORD *a4)
{
  __int64 v6; // rdx
  HRESULT v7; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  v7 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F4700, &ppvItem);
  if ( v7 >= 0 )
  {
    LOBYTE(v6) = a3;
    v7 = sub_180006E8C(ppvItem, v6, a4);
  }
  sub_1800E2310(&ppvItem);
  return (unsigned int)v7;
}
