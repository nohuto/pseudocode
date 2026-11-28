/*
 * XREFs of StringEquals @ 0x1801F42D8
 * Callers:
 *     WriteFilesByPathToZip @ 0x1801F3AC4 (WriteFilesByPathToZip.c)
 *     PathDecompose @ 0x1801F4AA4 (PathDecompose.c)
 * Callees:
 *     _wcsicmp @ 0x18000C7D4 (_wcsicmp.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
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
