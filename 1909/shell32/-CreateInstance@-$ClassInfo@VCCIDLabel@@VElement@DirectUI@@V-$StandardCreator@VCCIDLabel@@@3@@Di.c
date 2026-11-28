/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180100FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCCIDLabel@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800FCFD0 (--$CreateAndInit@VCCIDLabel@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<CCIDLabel,int>(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
