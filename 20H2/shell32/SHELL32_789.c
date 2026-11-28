/*
 * XREFs of SHELL32_789 @ 0x1802A5750
 * Callers:
 *     sub_1803B2140 @ 0x1803B2140 (sub_1803B2140.c)
 *     sub_1803C2830 @ 0x1803C2830 (sub_1803C2830.c)
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5544 @ 0x1802A5544 (sub_1802A5544.c)
 *     sub_1802A5588 @ 0x1802A5588 (sub_1802A5588.c)
 */

__int64 __fastcall SHELL32_789(__int64 a1, const ITEMIDLIST *a2, __int64 *a3, _QWORD *a4)
{
  int v7; // ebx
  IShellFolder *v8; // r11
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = sub_1802A5544(a3);
  if ( v7 >= 0 )
  {
    v7 = SHCreateItemWithParent(0LL, v8, a2, &stru_1805F46A0, &ppvItem);
    if ( v7 >= 0 )
    {
      v7 = sub_1802A5588((__int64)ppvItem, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    }
  }
  return (unsigned int)v7;
}
