/*
 * XREFs of SHFileOperationA @ 0x18019FF90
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
