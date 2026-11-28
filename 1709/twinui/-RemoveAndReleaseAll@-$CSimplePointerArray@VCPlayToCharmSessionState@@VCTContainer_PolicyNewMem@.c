/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x1803C9128
 * Callers:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1803C6994 (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803C99E0 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 * Callees:
 *     ??_GCPlayToCharmSessionState@@QEAAPEAXI@Z @ 0x1803C6B80 (--_GCPlayToCharmSessionState@@QEAAPEAXI@Z.c)
 */

void __fastcall CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll(
        CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper> *this)
{
  unsigned __int64 i; // rdi
  CPlayToCharmSessionState *v3; // rcx

  for ( i = 0LL; i < this->_celem; ++i )
  {
    v3 = this->_parray[i];
    if ( v3 )
      CPlayToCharmSessionState::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}
