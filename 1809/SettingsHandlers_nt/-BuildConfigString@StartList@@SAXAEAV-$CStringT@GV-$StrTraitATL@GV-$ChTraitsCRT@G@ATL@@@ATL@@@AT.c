/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180224CB0
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226690 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1802268E4 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18022370C (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180223E84 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

void __fastcall StartList::BuildConfigString(const void **a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rbx
  char *v6; // rdx

  v2 = -1LL;
  do
    ++v2;
  while ( *(&Environment + v2) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &Environment, v2);
  v5 = (_QWORD *)*a2;
  while ( v5 )
  {
    if ( *((_DWORD *)*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append(a1, (char *)L",", 1);
    v6 = (char *)v5[2];
    v5 = (_QWORD *)*v5;
    ATL::CSimpleStringT<unsigned short,0>::Append(a1, v6, *((_DWORD *)v6 - 4));
  }
}
