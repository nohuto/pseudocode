/*
 * XREFs of SheGetEnvVarW @ 0x180195324
 * Callers:
 *     SheChangeDirExW @ 0x180194B90 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180194F28 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180195254 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_18067CC00, 0x400u) )
    return &word_18067CC00;
  else
    return 0LL;
}
