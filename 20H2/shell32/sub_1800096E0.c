/*
 * XREFs of sub_1800096E0 @ 0x1800096E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009880 @ 0x180009880 (sub_180009880.c)
 *     sub_1800098A4 @ 0x1800098A4 (sub_1800098A4.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800096E0(__int64 a1)
{
  __int64 v1; // rdi
  IShellFolder *v2; // rdx
  HRESULT v3; // ebx
  const ITEMIDLIST *v4; // r8
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 - 40;
  v3 = sub_180009880(a1 - 40);
  if ( v3 >= 0 )
  {
    v3 = SHCreateItemWithParent(0LL, v2, v4, &stru_1805F4700, &ppvItem);
    if ( v3 >= 0 )
    {
      sub_1800098A4(v1, ppvItem);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    }
  }
  return (unsigned int)v3;
}
