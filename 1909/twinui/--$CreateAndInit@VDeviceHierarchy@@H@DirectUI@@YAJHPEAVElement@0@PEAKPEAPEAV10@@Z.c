/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803A1A94
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A3810 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x18045B52C (--0DeviceHierarchy@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DeviceHierarchy *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DeviceHierarchy *)DirectUI::HAllocAndZero((DirectUI *)0x1F0);
  v8 = v7;
  if ( v7 )
  {
    DeviceHierarchy::DeviceHierarchy(v7);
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
