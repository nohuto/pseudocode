/*
 * XREFs of ?_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180482508
 * Callers:
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180480BE0 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180036A04 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CPublishedItemsFolder_CreateInstance @ 0x18030D550 (CPublishedItemsFolder_CreateInstance.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_CreateFolderForItem(
        const ITEMIDLIST **this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = CPublishedItemsFolder_CreateInstance(0LL, (__int64)&GUID_000214ea_0000_0000_c000_000000000046, &v11);
  if ( v8 >= 0 )
  {
    v8 = SHILCombine(this[12], a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v11 + 32LL))(v11, pv);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v11)(v11, a3, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
