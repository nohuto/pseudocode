/*
 * XREFs of SHELL32_SHCreateShellFolderView @ 0x1800BD040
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
