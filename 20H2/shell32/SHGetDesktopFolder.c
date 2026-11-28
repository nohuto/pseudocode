/*
 * XREFs of SHGetDesktopFolder @ 0x1800C7580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDesktopFolder(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker(ppshf);
}
