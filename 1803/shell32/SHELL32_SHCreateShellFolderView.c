/*
 * XREFs of SHELL32_SHCreateShellFolderView @ 0x18009F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  return SHCreateShellFolderView(pcsfv, ppsv);
}
