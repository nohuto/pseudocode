/*
 * XREFs of ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x18006EA48
 * Callers:
 *     ?OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18006EA80 (-OnHosted@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18006EAA0 (-OnPropertyChanged@CProperTreeModuleInner@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x1800B1B0C (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 */

void __fastcall CProperTreeModuleInner::_SyncExtent(CProperTreeModuleInner *this)
{
  if ( *((_DWORD *)this + 64) )
  {
    CProperTreeModuleInner::_ExpandFolders(this, 1);
    *((_DWORD *)this + 64) = 0;
  }
}
