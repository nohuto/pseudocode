/*
 * XREFs of ILIsParent @ 0x18008C7C0
 * Callers:
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801176DC (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent((void *)pidl1, (void *)pidl2) != 0;
}
