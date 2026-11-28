/*
 * XREFs of sub_180344FE0 @ 0x180344FE0
 * Callers:
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803430DC @ 0x1803430DC (sub_1803430DC.c)
 */

__int64 __fastcall sub_180344FE0(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const ITEMIDLIST *a3)
{
  int v4; // ebx
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHCreateItemWithParent(*(LPCITEMIDLIST *)(a1 + 184), 0LL, a3, &stru_1805F46A0, &ppvItem);
  if ( v4 >= 0 )
  {
    v4 = sub_1803430DC(a2, (IUnknown *)ppvItem, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v4;
}
