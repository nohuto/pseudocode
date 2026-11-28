/*
 * XREFs of ILGetNext @ 0x18010B7D0
 * Callers:
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_180518590 @ 0x180518590 (sub_180518590.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILGetNext(LPCITEMIDLIST pidl)
{
  LPITEMIDLIST result; // rax

  result = 0LL;
  if ( pidl )
  {
    if ( pidl->mkid.cb )
      return (LPITEMIDLIST)((char *)pidl + pidl->mkid.cb);
  }
  return result;
}
