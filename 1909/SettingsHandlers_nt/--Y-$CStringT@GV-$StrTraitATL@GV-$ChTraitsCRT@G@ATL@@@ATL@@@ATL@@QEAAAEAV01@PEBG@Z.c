/*
 * XREFs of ??Y?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1801F6F58
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F8B4C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x1801F6F78 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator+=(
        __int64 a1)
{
  ATL::CSimpleStringT<unsigned short,0>::Append();
  return a1;
}
