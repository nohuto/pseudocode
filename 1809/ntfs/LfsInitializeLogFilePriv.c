/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C015FC08
 * Callers:
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C012165C (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C024C598 (LfsClearLogFile.c)
 */

void __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, char a4)
{
  LfsWriteLfsRestart(a1, 0);
  LfsWriteLfsRestart(a1, a2);
  if ( a4 )
    LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
}
