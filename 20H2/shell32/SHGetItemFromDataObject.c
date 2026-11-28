/*
 * XREFs of SHGetItemFromDataObject @ 0x180031010
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_18001E028 @ 0x18001E028 (sub_18001E028.c)
 *     sub_18001F220 @ 0x18001F220 (sub_18001F220.c)
 *     sub_18002E420 @ 0x18002E420 (sub_18002E420.c)
 *     sub_1800312E0 @ 0x1800312E0 (sub_1800312E0.c)
 *     sub_1801E3AAC @ 0x1801E3AAC (sub_1801E3AAC.c)
 *     sub_1802CB440 @ 0x1802CB440 (sub_1802CB440.c)
 *     sub_180385A10 @ 0x180385A10 (sub_180385A10.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  int v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v6 = sub_180031084(pdtobj, dwFlags, &pidl);
  if ( v6 >= 0 )
  {
    v6 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return v6;
}
