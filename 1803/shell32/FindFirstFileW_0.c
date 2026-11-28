/*
 * XREFs of FindFirstFileW_0 @ 0x1800DFE12
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1804AF080 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
