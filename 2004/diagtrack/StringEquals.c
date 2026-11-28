/*
 * XREFs of StringEquals @ 0x180244E8C
 * Callers:
 *     WriteFilesByPathToZip @ 0x180244874 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1802456BC (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x18015E504 (_wcsicmp.c)
 *     LogErrorFxn @ 0x1802A5730 (LogErrorFxn.c)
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
