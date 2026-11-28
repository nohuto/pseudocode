/*
 * XREFs of sub_1804876FC @ 0x1804876FC
 * Callers:
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180485778 @ 0x180485778 (sub_180485778.c)
 *     sub_180486088 @ 0x180486088 (sub_180486088.c)
 *     sub_1804877FC @ 0x1804877FC (sub_1804877FC.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804876FC(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3)
{
  bool v6; // di
  __int64 v7; // rcx
  bool v8; // bl
  char v9; // al
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  v6 = 1;
  v8 = 0;
  if ( (unsigned int)sub_1800A9940(a2, &a3->mkid.cb, (__int64)a3, 0x10000)
    && !(unsigned __int8)sub_1804877FC(v7, a2, a3) )
  {
    return 0;
  }
  if ( sub_180486088(a1) )
  {
    v6 = 0;
    ppvItem = 0LL;
    sub_18001D3AC((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &stru_1805F4700, &ppvItem) >= 0 )
    {
      v9 = sub_180485778((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem);
      v6 = (v9 & 0x1F) != 0;
      if ( (*(_BYTE *)(a1 + 144) & 4) != 0 )
      {
        if ( (v9 & 2) == 0 )
          v8 = (v9 & 0x1F) != 0;
        v6 = v8;
      }
    }
    sub_18001D3AC((__int64 *)&ppvItem);
  }
  return v6;
}
