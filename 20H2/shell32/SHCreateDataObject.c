/*
 * XREFs of SHCreateDataObject @ 0x1800128A0
 * Callers:
 *     sub_180076ED8 @ 0x180076ED8 (sub_180076ED8.c)
 *     sub_1800E21A0 @ 0x1800E21A0 (sub_1800E21A0.c)
 *     CIDLData_CreateFromIDArray @ 0x180233180 (CIDLData_CreateFromIDArray.c)
 *     sub_1802F8BF0 @ 0x1802F8BF0 (sub_1802F8BF0.c)
 *     sub_18031EF6C @ 0x18031EF6C (sub_18031EF6C.c)
 *     sub_180345F50 @ 0x180345F50 (sub_180345F50.c)
 *     sub_1803685C0 @ 0x1803685C0 (sub_1803685C0.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_1803890A0 @ 0x1803890A0 (sub_1803890A0.c)
 *     sub_1803B2AC0 @ 0x1803B2AC0 (sub_1803B2AC0.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 *     sub_1803D0560 @ 0x1803D0560 (sub_1803D0560.c)
 *     sub_1804820FC @ 0x1804820FC (sub_1804820FC.c)
 *     sub_1804AAEA0 @ 0x1804AAEA0 (sub_1804AAEA0.c)
 *     sub_1804FC4E8 @ 0x1804FC4E8 (sub_1804FC4E8.c)
 * Callees:
 *     sub_180012930 @ 0x180012930 (sub_180012930.c)
 *     sub_180012C4C @ 0x180012C4C (sub_180012C4C.c)
 */

HRESULT __stdcall SHCreateDataObject(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject *pdtInner,
        const IID *const riid,
        void **ppv)
{
  HRESULT result; // eax
  int v7; // ebp
  int v8; // r14d
  int v10; // esi

  result = 0;
  v7 = (int)pdtInner;
  v8 = (int)apidl;
  v10 = (int)pidlFolder;
  *ppv = 0LL;
  if ( !pidlFolder || !cidl || (result = sub_180012C4C(pidlFolder, (__int64)riid, (__int64)ppv), result >= 0) )
  {
    if ( !*ppv )
      return sub_180012930(v10, cidl, v8, v7, (__int64)riid, (__int64)ppv);
  }
  return result;
}
