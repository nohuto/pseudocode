/*
 * XREFs of ILAppendID @ 0x18024CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ILCreate @ 0x1800E5460 (ILCreate.c)
 *     memmove_0 @ 0x18011838B (memmove_0.c)
 *     ILResize @ 0x18024D0E8 (ILResize.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r11
  const struct _ITEMIDLIST_RELATIVE *v6; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebp
  size_t v11; // r14
  LPVOID v12; // r11
  ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // rbx
  size_t cb; // r8
  ITEMIDLIST *v16; // rcx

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
  v13 = (ITEMIDLIST *)ILResize(v12);
  v14 = v13;
  if ( !v13 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  if ( fAppend )
  {
    cb = pmkid->cb;
    v16 = (ITEMIDLIST *)((char *)v13 + (unsigned int)(v11 - 2));
  }
  else
  {
    memmove_0((char *)v13 + pmkid->cb, v13, v11);
    cb = pmkid->cb;
    v16 = v14;
  }
  memmove_0(v16, pmkid, cb);
  *(_WORD *)((char *)v14 + v10 - 2) = 0;
  return v14;
}
