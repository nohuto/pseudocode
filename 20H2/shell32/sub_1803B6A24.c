/*
 * XREFs of sub_1803B6A24 @ 0x1803B6A24
 * Callers:
 *     sub_1803B6540 @ 0x1803B6540 (sub_1803B6540.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1803B6A24(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  bool v5; // si
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  ppvItem = 0LL;
  sub_18001D3AC((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a3, &stru_1805F4700, &ppvItem) >= 0 )
    v5 = sub_180211808((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, 3);
  sub_18001D3AC((__int64 *)&ppvItem);
  return v5;
}
