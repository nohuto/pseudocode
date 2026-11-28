/*
 * XREFs of sub_180475DE4 @ 0x180475DE4
 * Callers:
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 */

__int64 __fastcall sub_180475DE4(PCWSTR *a1, ITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateItemInKnownFolder(&stru_1806106B0, 0x1000u, *a1, &stru_1805F46A0, (void **)&punk);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 >= 0 )
    {
      if ( sub_180055870(&ppidl->mkid.cb, &a2->mkid.cb, 0) || (v3 = 1, (unsigned int)sub_1802748EC(ppidl, a2, 1u)) )
        v3 = 0;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
