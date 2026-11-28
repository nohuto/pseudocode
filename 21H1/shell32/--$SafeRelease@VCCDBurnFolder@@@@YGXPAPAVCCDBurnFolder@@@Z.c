/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YGXPAPAVCCDBurnFolder@@@Z @ 0x69B5DBEC
 * Callers:
 *     ??_GCCDBurnFolderPropertyStoreFactory@@AAEPAXI@Z @ 0x69B5DFD0 (--_GCCDBurnFolderPropertyStoreFactory@@AAEPAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UAGKXZ @ 0x69B5ECE0 (-Release@CMergedFolder@@UAGKXZ.c)
 */

CMergedFolder *__thiscall SafeRelease<CCDBurnFolder>(CMergedFolder **this)
{
  CMergedFolder *result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (CMergedFolder *)CMergedFolder::Release(result);
  return result;
}
