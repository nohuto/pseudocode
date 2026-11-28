/*
 * XREFs of ILIsParent @ 0x1800AA000
 * Callers:
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180120C40 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent((void *)pidl1, (void *)pidl2) != 0;
}
