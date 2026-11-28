/*
 * XREFs of sub_1802EB6DC @ 0x1802EB6DC
 * Callers:
 *     sub_1802EC440 @ 0x1802EC440 (sub_1802EC440.c)
 * Callees:
 *     sub_180007F14 @ 0x180007F14 (sub_180007F14.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800D1DF0 (SHGetTemporaryPropertyForItem.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802EB6DC(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellItem **),
        __int64 a2,
        _QWORD *a3)
{
  int v4; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    psi = 0LL;
    v4 = (**a1)(a1, &stru_1805F4700, &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &stru_180602810, &ppropvar);
      if ( v4 >= 0 )
        v4 = sub_180007F14((__int64)&ppropvar, (__int64)&unk_1805F5A70, a3);
      PropVariantClear(&ppropvar);
    }
    sub_1800E2310((__int64 *)&psi);
  }
  return (unsigned int)v4;
}
