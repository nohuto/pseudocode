/*
 * XREFs of SheGetEnvVarW @ 0x1801B5C04
 * Callers:
 *     SheChangeDirExW @ 0x1801B5470 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801B5804 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801B5B34 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1806DA9F0, 0x400u) )
    return &word_1806DA9F0;
  else
    return 0LL;
}
