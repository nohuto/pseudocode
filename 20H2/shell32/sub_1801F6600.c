/*
 * XREFs of sub_1801F6600 @ 0x1801F6600
 * Callers:
 *     sub_1801EE150 @ 0x1801EE150 (sub_1801EE150.c)
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1801FD7F4 @ 0x1801FD7F4 (sub_1801FD7F4.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC610 @ 0x1801EC610 (sub_1801EC610.c)
 */

__int64 __fastcall sub_1801F6600(__int64 a1, ITEMIDLIST *a2, int a3)
{
  int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &IID_IShellBrowser, &stru_1805FEE50, &ppvOut) < 0 )
    return (unsigned int)sub_1801EC610(a1 + 48, a2);
  v6 = (*(__int64 (__fastcall **)(void *, ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, a3 | 1u);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v6 < 0 )
    return (unsigned int)sub_1801EC610(a1 + 48, a2);
  return (unsigned int)v6;
}
