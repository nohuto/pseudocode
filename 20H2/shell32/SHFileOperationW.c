/*
 * XREFs of SHFileOperationW @ 0x1801C2DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationW(LPSHFILEOPSTRUCTW lpFileOp)
{
  return STORAGE_SHFileOperation(lpFileOp);
}
