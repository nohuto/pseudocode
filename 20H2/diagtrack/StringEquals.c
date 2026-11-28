/*
 * XREFs of StringEquals @ 0x180245E7C
 * Callers:
 *     WriteFilesByPathToZip @ 0x180245864 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1802466AC (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x180155C04 (_wcsicmp.c)
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 */

__int64 __fastcall StringEquals(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 && a2 )
  {
    LOBYTE(v2) = wcsicmp(a1, a2) == 0;
    return v2;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
    return 0LL;
  }
}
