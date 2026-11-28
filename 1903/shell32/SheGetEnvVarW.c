/*
 * XREFs of SheGetEnvVarW @ 0x180196514
 * Callers:
 *     SheChangeDirExW @ 0x180195D90 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180196124 (SheChangeDirW.c)
 *     SheGetDirW @ 0x180196444 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1806800C0, 0x400u) )
    return &word_1806800C0;
  else
    return 0LL;
}
