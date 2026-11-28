/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18026E7FC
 * Callers:
 *     ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x18003FD14 (--1-$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18026F350 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802756B0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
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
