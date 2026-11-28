/*
 * XREFs of ILAppendID @ 0x180274550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_1800E3744 @ 0x1800E3744 (sub_1800E3744.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_180274A8C @ 0x180274A8C (sub_180274A8C.c)
 */

LPITEMIDLIST __stdcall ILAppendID(LPITEMIDLIST pidl, LPCSHITEMID pmkid, BOOL fAppend)
{
  LPITEMIDLIST v5; // rbx
  ITEMIDLIST *v6; // rsi
  ITEMIDLIST *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebp
  size_t v11; // r14
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  size_t cb; // r8
  ITEMIDLIST *v15; // rcx

  v5 = pidl;
  v6 = 0LL;
  if ( !pidl )
  {
    v7 = (ITEMIDLIST *)sub_1800E3744(0x100uLL);
    v5 = v7;
    if ( !v7 )
      return 0LL;
    v6 = v7;
  }
  v9 = sub_18004C818(v5, 0LL);
  v10 = v9 + pmkid->cb;
  v11 = v9;
  v12 = (ITEMIDLIST *)sub_180274A8C(v5);
  v13 = v12;
  if ( !v12 )
  {
    CoTaskMemFree(v6);
    return 0LL;
  }
  if ( fAppend )
  {
    cb = pmkid->cb;
    v15 = (ITEMIDLIST *)((char *)v12 + (unsigned int)(v11 - 2));
  }
  else
  {
    memmove((char *)v12 + pmkid->cb, v12, v11);
    cb = pmkid->cb;
    v15 = v13;
  }
  memmove(v15, pmkid, cb);
  *(_WORD *)((char *)v13 + v10 - 2) = 0;
  return v13;
}
