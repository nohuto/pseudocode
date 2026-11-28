/*
 * XREFs of ??B?$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEA_W@ZXZ @ 0x1802A04A4
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18029F7F0 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A04F8 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 */

FARPROC __fastcall Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(wchar_t *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(wchar_t *)(__int64 a1)
{
  FARPROC result; // rax
  const CHAR *v3; // rbx
  HMODULE v4; // rax

  if ( *(_BYTE *)(a1 + 24) )
    return *(FARPROC *)(a1 + 16);
  v3 = *(const CHAR **)(a1 + 8);
  v4 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(*(_QWORD *)a1);
  result = GetProcAddress(v4, v3);
  *(_QWORD *)(a1 + 16) = result;
  *(_BYTE *)(a1 + 24) = 1;
  return result;
}
