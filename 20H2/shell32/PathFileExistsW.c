/*
 * XREFs of PathFileExistsW @ 0x18011471A
 * Callers:
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  return __imp_PathFileExistsW(pszPath);
}
