/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803A2AB4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A4830 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x18045BE5C (--0DeviceHierarchy@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::Element **arg1)
{
  DeviceHierarchy *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (DeviceHierarchy *)DirectUI::HAllocAndZero(0x1F0uLL);
  v8 = v7;
  if ( v7 )
  {
    DeviceHierarchy::DeviceHierarchy(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, pdwDeferCookie, ppElement);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *arg1 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
