/*
 * XREFs of sub_180219558 @ 0x180219558
 * Callers:
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802192F8 @ 0x1802192F8 (sub_1802192F8.c)
 *     sub_180219428 @ 0x180219428 (sub_180219428.c)
 */

__int64 __fastcall sub_180219558(IUnknown *punk, void **a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 *v6; // rcx
  int v7; // eax
  __int64 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))punk->lpVtbl->QueryInterface)(
         punk,
         &stru_18060E398,
         a2);
  if ( v4 < 0 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1805F5500,
           &v9) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, void **))(*v9 + 72))(v9, a2);
      v6 = v9;
      v4 = v5;
LABEL_10:
      (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1805F65E0,
           &v11) >= 0 )
    {
      v7 = EnumShellItemsFromEnumFullIdList(v11, a2);
      v6 = v11;
      v4 = v7;
      goto LABEL_10;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1805F6608,
           &v10) >= 0 )
    {
      v4 = sub_180219428((__int64)v10, a2);
      if ( v4 < 0 )
        v4 = sub_1802192F8(v10, a2);
      v6 = v10;
      goto LABEL_10;
    }
    v4 = SHGetIDListFromObject(punk, &ppidl);
    if ( v4 >= 0 )
    {
      v4 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v9);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64 *, void **))(*v9 + 72))(v9, a2);
        (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v4;
}
