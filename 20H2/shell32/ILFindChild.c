/*
 * XREFs of ILFindChild @ 0x1800C54D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)sub_180055870(&pidlParent->mkid.cb, &pidlChild->mkid.cb, 0);
}
