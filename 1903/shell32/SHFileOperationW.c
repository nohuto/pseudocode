/*
 * XREFs of SHFileOperationW @ 0x1801A12C0
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180116288 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationW(LPSHFILEOPSTRUCTW lpFileOp)
{
  return STORAGE_SHFileOperation(lpFileOp);
}
