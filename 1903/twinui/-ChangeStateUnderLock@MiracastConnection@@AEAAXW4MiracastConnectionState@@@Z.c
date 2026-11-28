/*
 * XREFs of ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803943E4
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180395964 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x18039605C (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803960D8 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039644C (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     WPP_SF_qSDD @ 0x180396BE8 (WPP_SF_qSDD.c)
 */

void __fastcall MiracastConnection::ChangeStateUnderLock(
        MiracastConnection *this,
        unsigned __int32 newState,
        const _GUID *a3)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Du,
      a3,
      this,
      this->_strDeviceInstanceID._pszStringData,
      this->_currentState,
      newState);
  }
  this->_currentState = newState;
}
