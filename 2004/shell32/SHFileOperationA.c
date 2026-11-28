/*
 * XREFs of SHFileOperationA @ 0x1801C1E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationA(LPSHFILEOPSTRUCTA lpFileOp)
{
  return STORAGE_SHFileOperationA(lpFileOp);
}
