/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180087190
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800871D0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

HRESULT __fastcall CImmersiveMonitorManager::Register(
        CImmersiveMonitorManager *this,
        IImmersiveMonitorNotification *pNotification,
        unsigned int *pdwCookie)
{
  HRESULT result; // eax
  unsigned int dwGITCookie; // [rsp+30h] [rbp+8h] BYREF

  *pdwCookie = 0;
  result = CGITRegistrationList::Register((CGITRegistrationList *)&this->_hwndTray, pNotification, &dwGITCookie);
  if ( result >= 0 )
    *pdwCookie = dwGITCookie;
  return result;
}
