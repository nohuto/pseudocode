/*
 * XREFs of ILAppendID @ 0x180246F80
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILCreate @ 0x1800E9AF0 (ILCreate.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ILResize @ 0x180247498 (ILResize.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rbx
  const struct _ITEMIDLIST_RELATIVE *v6; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebp
  size_t v11; // r14
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  ITEMIDLIST *v14; // rcx

  v5 = (const struct _ITEMIDLIST_RELATIVE *)pidl;
  v6 = 0LL;
  if ( !pidl )
  {
    v7 = (const struct _ITEMIDLIST_RELATIVE *)ILCreate(0x100uLL);
    v5 = v7;
    if ( !v7 )
      return 0LL;
    v6 = v7;
  }
  v9 = ILGetSizeAndDepth(v5, 0LL);
  v10 = v9 + pmkid->cb;
  v11 = v9;
  v12 = (ITEMIDLIST *)ILResize(v5);
  v13 = v12;
  if ( !v12 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  if ( fAppend )
  {
    v14 = (ITEMIDLIST *)((char *)v12 + (unsigned int)(v11 - 2));
  }
  else
  {
    memmove_0((char *)v12 + pmkid->cb, v12, v11);
    v14 = v13;
  }
  memmove_0(v14, pmkid, pmkid->cb);
  *(_WORD *)((char *)v13 + v10 - 2) = 0;
  return v13;
}
