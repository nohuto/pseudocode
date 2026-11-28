/*
 * XREFs of ILIsParent @ 0x1800B8820
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent(&pidl1->mkid.cb, &pidl2->mkid.cb, fImmediate) != 0LL;
}
