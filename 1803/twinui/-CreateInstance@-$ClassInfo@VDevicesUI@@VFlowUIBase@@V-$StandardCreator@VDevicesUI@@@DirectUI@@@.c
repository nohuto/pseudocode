/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180321590
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C4020 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1803F1354 (--0DevicesUI@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DevicesUI *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DevicesUI *)DirectUI::HAllocAndZero((DirectUI *)0x310);
  v8 = v7;
  if ( v7 )
  {
    DevicesUI::DevicesUI(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
