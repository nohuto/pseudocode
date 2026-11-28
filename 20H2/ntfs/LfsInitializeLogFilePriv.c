/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1C01811B4
 * Callers:
 *     LfsRestartLogFile @ 0x1C017F844 (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1C014A618 (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1C0283514 (LfsClearLogFile.c)
 */

void __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, char a4)
{
  LfsWriteLfsRestart(a1, 0);
  LfsWriteLfsRestart(a1, a2);
  if ( a4 )
    LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
}
