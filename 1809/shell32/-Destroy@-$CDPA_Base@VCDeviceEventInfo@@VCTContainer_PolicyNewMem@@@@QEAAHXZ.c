/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18026829C
 * Callers:
 *     ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800B739C (--1-$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x180268DF0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18026F1D0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 */

BOOL CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy()
{
  BOOL result; // eax

  result = 1;
  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    g_pfn_DPA_DestroyCallback(
      CDeviceEventHandler::s_dpaDeviceInterfaceEvents,
      CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB,
      0LL);
    CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0LL;
    result = DPA_Destroy(0LL);
    CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0LL;
  }
  return result;
}
