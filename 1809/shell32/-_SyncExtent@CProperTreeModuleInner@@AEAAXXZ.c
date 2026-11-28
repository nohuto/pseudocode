/*
 * XREFs of ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x1800B7E98
 * Callers:
 *     ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B7DF0 (-OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800B7E70 (-OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18001EC44 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 */

void __fastcall CProperTreeModuleInner::_SyncExtent(CProperTreeModuleInner *this)
{
  if ( *((_DWORD *)this + 66) )
  {
    CProperTreeModuleInner::_ExpandFolders(this, 1);
    *((_DWORD *)this + 66) = 0;
  }
}
