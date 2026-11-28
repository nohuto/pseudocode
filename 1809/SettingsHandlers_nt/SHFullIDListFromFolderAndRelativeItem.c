/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem @ 0x18020C1C0
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x18020BEF4 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ILFree_0 @ 0x18001ACF6 (ILFree_0.c)
 *     SHGetIDListFromObject_0 @ 0x18001AD0E (SHGetIDListFromObject_0.c)
 */

HRESULT __fastcall SHFullIDListFromFolderAndRelativeItem(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3)
{
  HRESULT result; // eax
  LPITEMIDLIST v6; // rax
  ITEMIDLIST *v7; // rcx
  LPITEMIDLIST v8; // rbx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = SHGetIDListFromObject_0(a1, &ppidl);
  if ( result >= 0 )
  {
    v6 = ILCombine(ppidl, a2);
    v7 = ppidl;
    v8 = v6;
    *a3 = v6;
    ILFree_0(v7);
    return v8 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
