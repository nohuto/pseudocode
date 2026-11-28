/*
 * XREFs of ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1800BF6EC
 * Callers:
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1800BE694 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800BEFD4 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1802BC8B0 (-_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolume::SetLabel(HLOCAL *this, const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 24));
  LocalFree(this[29]);
  this[29] = StrDupW(a2);
  LeaveCriticalSection(v2);
}
