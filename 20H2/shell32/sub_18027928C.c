/*
 * XREFs of sub_18027928C @ 0x18027928C
 * Callers:
 *     sub_1800F60E8 @ 0x1800F60E8 (sub_1800F60E8.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_180390A2C @ 0x180390A2C (sub_180390A2C.c)
 *     sub_180390CE4 @ 0x180390CE4 (sub_180390CE4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027928C(int a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  int v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_1800D0310(a1, (IUnknown *)ppv, 1u, (__int64)&punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
