/*
 * XREFs of sub_180216498 @ 0x180216498
 * Callers:
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 */

bool __fastcall sub_180216498(IShellFolder *psfParent, LPCITEMIDLIST pidl)
{
  bool v2; // bl
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F46A0, &ppvItem) >= 0 )
  {
    v2 = sub_180211808((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, 2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v2;
}
