/*
 * XREFs of SHFileOperationW @ 0x18015C580
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1800EAF3C (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationW(LPSHFILEOPSTRUCTW lpFileOp)
{
  return STORAGE_SHFileOperation(lpFileOp);
}
