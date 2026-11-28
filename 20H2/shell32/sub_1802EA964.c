/*
 * XREFs of sub_1802EA964 @ 0x1802EA964
 * Callers:
 *     sub_1802ECDF4 @ 0x1802ECDF4 (sub_1802ECDF4.c)
 *     sub_180409CCC @ 0x180409CCC (sub_180409CCC.c)
 *     sub_180409EFC @ 0x180409EFC (sub_180409EFC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D20D0 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802EA964(__int64 (__fastcall ***a1)(_QWORD, const IID *, IShellItem **), IUnknown *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(_QWORD, const IID *, IShellItem **); // rbx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppunk; // [rsp+28h] [rbp-30h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&ppunk, 0, sizeof(ppunk));
    if ( a2 )
    {
      ppunk.vt = 13;
      IUnknown_Set(&ppunk.punkVal, a2);
    }
    psi = 0LL;
    v4 = **a1;
    sub_18001D3AC((__int64 *)&psi);
    v3 = v4(a1, &stru_1805F4700, &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &stru_180602810, &ppunk);
    sub_18001D3AC((__int64 *)&psi);
    PropVariantClear(&ppunk);
  }
  return (unsigned int)v3;
}
