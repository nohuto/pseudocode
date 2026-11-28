/*
 * XREFs of sub_1801FA7F0 @ 0x1801FA7F0
 * Callers:
 *     sub_1801E8BB0 @ 0x1801E8BB0 (sub_1801E8BB0.c)
 *     sub_1801EBB00 @ 0x1801EBB00 (sub_1801EBB00.c)
 *     sub_1801F9170 @ 0x1801F9170 (sub_1801F9170.c)
 *     sub_1801F9210 @ 0x1801F9210 (sub_1801F9210.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801FA7F0(__int64 a1, const ITEMIDLIST *a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, void **); // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 1360) )
  {
    ppvItem = 0LL;
    v5 = SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 536), a2, &stru_1805F46A0, &ppvItem);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &unk_180627618,
             &unk_1805F5A70,
             a3);
    sub_180005630((__int64 *)&ppvItem);
  }
  else
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, void **))(a1 + 1232);
    if ( v6 )
    {
      ppvItem = 0LL;
      v5 = (**v6)(v6, &unk_1805F5A60, &ppvItem);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      sub_1800E2310((__int64 *)&ppvItem);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
