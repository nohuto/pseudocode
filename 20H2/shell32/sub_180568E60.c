/*
 * XREFs of sub_180568E60 @ 0x180568E60
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180568E30 @ 0x180568E30 (sub_180568E30.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 */

__int64 __fastcall sub_180568E60(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHCreateItemWithParent(0LL, a2, a3, &stru_1805F46A0, (void **)&punk);
  if ( v4 >= 0 )
  {
    if ( (unsigned __int8)sub_18056A4F8(punk) )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = sub_180568E30(*(__int64 **)(a1 + 16), (__int64)ppidl);
        if ( v4 < 0 )
          CoTaskMemFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
