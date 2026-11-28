/*
 * XREFs of SheGetEnvVarW @ 0x180195BD4
 * Callers:
 *     SheChangeDirExW @ 0x180195450 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801957E4 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180195B04 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_180680070, 0x400u) )
    return &word_180680070;
  else
    return 0LL;
}
