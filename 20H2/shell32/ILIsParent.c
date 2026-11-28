/*
 * XREFs of ILIsParent @ 0x1800C3460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return sub_180055870(&pidl1->mkid.cb, &pidl2->mkid.cb, fImmediate) != 0LL;
}
