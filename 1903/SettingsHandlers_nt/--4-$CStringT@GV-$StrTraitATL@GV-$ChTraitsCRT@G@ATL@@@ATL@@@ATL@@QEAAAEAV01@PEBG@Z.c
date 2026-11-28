/*
 * XREFs of ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1801F43CC
 * Callers:
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1801F4BA4 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F58D0 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // eax
  __int64 v4; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    v2 = v4;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, a2, v2);
  return a1;
}
