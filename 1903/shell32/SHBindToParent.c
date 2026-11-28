/*
 * XREFs of SHBindToParent @ 0x18005A6B0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ILFindLastID @ 0x18005A780 (ILFindLastID.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 */

HRESULT __stdcall SHBindToParent(LPCITEMIDLIST pidl, const IID *const riid, void **ppv, LPCITEMIDLIST *ppidlLast)
{
  int v8; // ebx
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rsi

  *ppv = 0LL;
  if ( ppidlLast )
    *ppidlLast = 0LL;
  v8 = -2147024809;
  if ( pidl )
  {
    v10 = ILClone(pidl);
    v11 = (ITEMIDLIST *)v10;
    if ( v10 )
    {
      if ( v10->mkid.cb )
        ILFindLastID(v10)->mkid.cb = 0;
      v8 = SHBindToObject(0LL, v11, 0LL, riid, ppv);
      CoTaskMemFree(v11);
      if ( v8 >= 0 && ppidlLast )
        *ppidlLast = ILFindLastID(pidl);
    }
    else
    {
      return -2147024882;
    }
  }
  return v8;
}
