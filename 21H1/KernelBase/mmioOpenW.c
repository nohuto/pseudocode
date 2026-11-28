/*
 * XREFs of mmioOpenW @ 0x1801114F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMMIO __stdcall mmioOpenW(LPWSTR pszFileName, LPMMIOINFO pmmioinfo, DWORD fdwOpen)
{
  if ( pmmioinfo )
    pmmioinfo->wErrorRet = 272;
  return 0LL;
}
