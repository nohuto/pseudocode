/*
 * XREFs of sub_1804818BC @ 0x1804818BC
 * Callers:
 *     sub_180481980 @ 0x180481980 (sub_180481980.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_791 @ 0x1802A5660 (SHELL32_791.c)
 */

__int64 __fastcall sub_1804818BC(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &stru_1805F46A0, (void **)&v9);
  if ( v6 >= 0 )
  {
    v6 = sub_1800D0310(1, v9, 1u, (__int64)&v8);
    if ( v6 >= 0 )
    {
      v6 = SHELL32_791(v8, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v6;
}
