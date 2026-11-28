/*
 * XREFs of sub_18047A07C @ 0x18047A07C
 * Callers:
 *     sub_1804726B0 @ 0x1804726B0 (sub_1804726B0.c)
 *     sub_180478E48 @ 0x180478E48 (sub_180478E48.c)
 *     sub_180479414 @ 0x180479414 (sub_180479414.c)
 * Callees:
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 */

__int64 __fastcall sub_18047A07C(WCHAR *pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathFileExistsW(pszPath) && !PathYetAnotherMakeUniqueName(pszPath, pszPath, 0LL, 0LL) )
    return (unsigned int)-2147467259;
  return v2;
}
