/*
 * XREFs of sub_180010C40 @ 0x180010C40
 * Callers:
 *     sub_18000F970 @ 0x18000F970 (sub_18000F970.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010C40(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rdx
  HRESULT v4; // ebx
  __int64 v5; // r8
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180050DF0(ppv, v3, v5, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, a2);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
