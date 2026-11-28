/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800CD120
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800D1584 (--$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CProperTreeHost>>::CreateInstance(
        int a1,
        int a2,
        int a3,
        __int64 a4)
{
  return DirectUI::CreateAndInit<CProperTreeHost,int,int>(a1, a2, a2, a3, a4);
}
