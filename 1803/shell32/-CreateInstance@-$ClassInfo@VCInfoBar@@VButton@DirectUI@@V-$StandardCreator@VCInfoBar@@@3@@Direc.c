/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18015C960
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCInfoBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180386088 (--$CreateAndInit@VCInfoBar@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

int __fastcall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CInfoBar,int>();
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
