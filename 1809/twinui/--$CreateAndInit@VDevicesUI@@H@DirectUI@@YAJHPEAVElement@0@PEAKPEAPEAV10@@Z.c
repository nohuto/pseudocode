/*
 * XREFs of ??$CreateAndInit@VDevicesUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180381E2C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180383BF0 (-CreateInstance@-$ClassInfo@VDevicesUI@@VFlowUIBase@@V-$StandardCreator@VDevicesUI@@@DirectUI@@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801197D4 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x18043CE08 (--0DevicesUI@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DevicesUI,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DevicesUI *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DevicesUI *)DirectUI::HAllocAndZero((DirectUI *)0x318);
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
