/*
 * XREFs of ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ @ 0x1801F72F4
 * Callers:
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F6CA8 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F7358 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F61C8 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F6574 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

const void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower(
        const void **a1)
{
  wchar_t *v2; // rcx
  signed int v3; // edi

  v2 = (wchar_t *)*a1;
  v3 = *((_DWORD *)v2 - 4);
  if ( ((*((_DWORD *)v2 - 3) - v3) | (1 - *((_DWORD *)v2 - 2))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v3);
    v2 = (wchar_t *)*a1;
  }
  _wcslwr_s(v2, v3 + 1);
  ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v3);
  return a1;
}
