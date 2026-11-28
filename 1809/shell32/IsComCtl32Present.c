/*
 * XREFs of IsComCtl32Present @ 0x180116C10
 * Callers:
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x1800061F0 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1800062E4 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1802CA76C (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043DEF8 (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18043DFB8 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x180441E3C (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FE90 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al

  if ( dword_180679450 == 1 )
    return 1;
  if ( dword_180679450 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180679450 = 2;
  return result;
}
