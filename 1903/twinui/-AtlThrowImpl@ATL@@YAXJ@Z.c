/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800C53D8
 * Callers:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C538C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEBG1@Z @ 0x1800C5400 (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAXPEAV-$CAtlREMatchContext@VCAt.c)
 *     ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800C71CC (-Pop@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C720C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall __noreturn ATL::AtlThrowImpl(HRESULT hr)
{
  unsigned int v1; // eax

  v1 = -1073741795;
  if ( hr == -2147024882 )
    v1 = -1073741801;
  Microsoft::WRL::Details::RaiseException(v1, 0xC0000017);
  JUMPOUT(0x1800C53F6LL);
}
