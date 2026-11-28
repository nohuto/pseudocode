/*
 * XREFs of ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802D0040
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802D2AC0 (-CreateInstance@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperati.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x18044035C (-Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<OperationTileHeader,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        char **a4)
{
  DirectUI::Element *v7; // rax
  char *v8; // rbx
  unsigned int v9; // edx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x148);
  v8 = (char *)v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &OperationTileHeader::`vftable';
    `vector constructor iterator'(
      v8 + 248,
      16LL,
      5LL,
      (void (__fastcall *)(char *))OperationTileHeaderPart::OperationTileHeaderPart);
    v10 = OperationTileHeader::Initialize((OperationTileHeader *)v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
