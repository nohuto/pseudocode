/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180100720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CAppControlHost,HWNDFloat,DirectUI::StandardCreator<CAppControlHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CAppControlHost::Create(a2, a3, a4);
}
