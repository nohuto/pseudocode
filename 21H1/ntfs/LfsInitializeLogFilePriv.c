/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C018CCF8
 * Callers:
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C0150190 (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C0283A74 (LfsClearLogFile.c)
 */

void __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, char a4)
{
  LfsWriteLfsRestart(a1, 0);
  LfsWriteLfsRestart(a1, a2);
  if ( a4 )
    LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
}
