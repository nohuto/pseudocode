/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x180110E48
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x18013D210 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18029CD4C (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

__int64 CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>()
{
  __int64 result; // rax

  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
  return result;
}
