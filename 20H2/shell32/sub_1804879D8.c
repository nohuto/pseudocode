/*
 * XREFs of sub_1804879D8 @ 0x1804879D8
 * Callers:
 *     sub_180361770 @ 0x180361770 (sub_180361770.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800B1020 @ 0x1800B1020 (sub_1800B1020.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180484CE0 @ 0x180484CE0 (sub_180484CE0.c)
 *     sub_180485980 @ 0x180485980 (sub_180485980.c)
 *     sub_180485BC0 @ 0x180485BC0 (sub_180485BC0.c)
 */

__int64 __fastcall sub_1804879D8(IShellFolder *psfParent, LPCITEMIDLIST pidl, IID *riid, void **ppv)
{
  int v8; // ebx
  LPVOID v9; // rax
  void *v10; // rdi
  void *ppvItem; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  v8 = -2144927486;
  if ( (unsigned int)SHGetCurColorRes(psfParent, pidl) > 0x10 )
  {
    v8 = -2147024882;
    v9 = sub_1801119B0(0xB0uLL);
    v10 = v9 ? (void *)sub_180484CE0((__int64)v9) : 0LL;
    if ( v10 )
    {
      v8 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F46A0, &ppvItem);
      if ( v8 >= 0 )
      {
        v8 = sub_180485980((__int64)v10 + 88, (__int64)ppvItem);
        if ( v8 >= 0 )
          v8 = sub_180485BC0(v10, riid, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      sub_1800B1020((volatile signed __int32 *)v10);
    }
  }
  return (unsigned int)v8;
}
