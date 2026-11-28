/*
 * XREFs of sub_1800C8728 @ 0x1800C8728
 * Callers:
 *     sub_1800C7F00 @ 0x1800C7F00 (sub_1800C7F00.c)
 *     sub_180240138 @ 0x180240138 (sub_180240138.c)
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045D710 @ 0x18045D710 (sub_18045D710.c)
 *     sub_18045D850 @ 0x18045D850 (sub_18045D850.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180429AC4 @ 0x180429AC4 (sub_180429AC4.c)
 */

__int64 __fastcall sub_1800C8728(IShellFolder *a1, const ITEMIDLIST *a2, IBindCtx *a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v5 = -2147418113;
  if ( a2 )
  {
    v5 = SHBindToObject(a1, a2, a3, &stru_1805F47A8, &ppv);
  }
  else
  {
    if ( !a1 )
      return (unsigned int)v5;
    ppv = a1;
    v5 = 0;
    ((void (__fastcall *)(IShellFolder *))a1->lpVtbl->AddRef)(a1);
  }
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F4748, a4);
    if ( v5 < 0 )
      v5 = sub_180429AC4(ppv, v6, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
