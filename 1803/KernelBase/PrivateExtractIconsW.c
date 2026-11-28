/*
 * XREFs of PrivateExtractIconsW @ 0x1800EFF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PrivateExtractIconsW(
        LPCWSTR szFileName,
        int nIconIndex,
        int cxIcon,
        int cyIcon,
        HICON *phicon,
        UINT *piconid,
        UINT nIcons,
        UINT flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return -(phicon != 0LL);
}
