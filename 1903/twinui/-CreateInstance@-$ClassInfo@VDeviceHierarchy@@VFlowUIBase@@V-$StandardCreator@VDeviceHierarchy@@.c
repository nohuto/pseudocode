/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A4830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::CreateInstance(
        DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  return DirectUI::CreateAndInit<DeviceHierarchy,int>((int)this, pParent, pdwDeferCookie, ppElement);
}
