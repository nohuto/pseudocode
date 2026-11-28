/*
 * XREFs of sub_18001D9F4 @ 0x18001D9F4
 * Callers:
 *     sub_18001D870 @ 0x18001D870 (sub_18001D870.c)
 *     sub_1804C5930 @ 0x1804C5930 (sub_1804C5930.c)
 * Callees:
 *     sub_18001DAA4 @ 0x18001DAA4 (sub_18001DAA4.c)
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_18001D9F4(const ITEMIDLIST *a1)
{
  char v1; // bl
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  pidl = 0LL;
  if ( (int)sub_18001DB0C(a1) < 0 )
  {
    sub_1801E13B8(retaddr, 948LL, "shell\\shell32\\unicpp\\newmenu.cpp");
  }
  else
  {
    ppv = 0LL;
    sub_18001DEC0(&ppv);
    if ( SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv) < 0 )
      sub_1801E13B8(retaddr, 951LL, "shell\\shell32\\unicpp\\newmenu.cpp");
    else
      v1 = sub_18001DAA4(ppv);
    sub_18001DEC0(&ppv);
  }
  CoTaskMemFree((LPVOID)pidl);
  return v1;
}
