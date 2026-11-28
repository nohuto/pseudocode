/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x1801F604C
 * Callers:
 *     ??Y?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1801F602C (--Y-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F642C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 a1, __int64 a2)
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
  return ATL::CSimpleStringT<unsigned short,0>::Append(a1, a2, v2);
}
