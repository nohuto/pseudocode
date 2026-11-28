/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18001ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCMetadataLabel@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180013008 (--$CreateAndInit@VCMetadataLabel@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<CMetadataLabel,int>(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return (unsigned int)v5;
}
