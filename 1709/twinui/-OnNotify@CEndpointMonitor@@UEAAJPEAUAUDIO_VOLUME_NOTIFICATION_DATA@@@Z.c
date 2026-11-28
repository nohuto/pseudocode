/*
 * XREFs of ?OnNotify@CEndpointMonitor@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180466F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointMonitor::OnNotify(CEndpointMonitor *this, AUDIO_VOLUME_NOTIFICATION_DATA *pData)
{
  __int64 v2; // rax

  if ( this->_hWnd )
  {
    v2 = *(_QWORD *)&pData->guidEventContext.Data1 - *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1;
    if ( *(_QWORD *)&pData->guidEventContext.Data1 == *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1 )
      v2 = *(_QWORD *)pData->guidEventContext.Data4 - *(_QWORD *)CEndpointMonitor::s_guidAudioFlyout.Data4;
    PostMessageW(this->_hWnd, 0x401u, v2 != 0, (LPARAM)this);
  }
  return 0LL;
}
