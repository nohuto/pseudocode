/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803A4840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::CreateInstance(
        DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI> > *this,
        DirectUI::Element *pParent,
        unsigned int *pdwDeferCookie,
        DirectUI::Element **ppElement)
{
  return DirectUI::CreateAndInit<DevicesUI,int>((int)this, pParent, pdwDeferCookie, ppElement);
}
