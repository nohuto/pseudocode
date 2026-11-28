/*
 * XREFs of sub_1801B6B64 @ 0x1801B6B64
 * Callers:
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B6764 @ 0x1801B6764 (sub_1801B6764.c)
 *     sub_1801B6A94 @ 0x1801B6A94 (sub_1801B6A94.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall sub_1801B6B64(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1806DA9E0, 0x400u) )
    return &word_1806DA9E0;
  else
    return 0LL;
}
