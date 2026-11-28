/*
 * XREFs of CreateFileMappingW @ 0x180031E50
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileMappingNumaW @ 0x1800318E0 (CreateFileMappingNumaW.c)
 */

HANDLE __stdcall CreateFileMappingW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName)
{
  return CreateFileMappingNumaW(
           hFile,
           lpFileMappingAttributes,
           flProtect,
           dwMaximumSizeHigh,
           dwMaximumSizeLow,
           lpName,
           0xFFFFFFFF);
}
