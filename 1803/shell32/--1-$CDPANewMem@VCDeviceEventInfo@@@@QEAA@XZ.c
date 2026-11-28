/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x180097178
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x1800FA860 (_dynamic_atexit_destructor_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 * Callees:
 *     <none>
 */

__int64 CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>()
{
  __int64 result; // rax

  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
  return result;
}
