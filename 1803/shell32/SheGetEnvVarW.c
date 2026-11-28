/*
 * XREFs of SheGetEnvVarW @ 0x180153A48
 * Callers:
 *     SheChangeDirExW @ 0x180153350 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801536A4 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180153988 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1805FDB70, 0x400u) )
    return &word_1805FDB70;
  else
    return 0LL;
}
