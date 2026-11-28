/*
 * XREFs of ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1803C3A18
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C3A8C (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C3DF4 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     WPP_SF_qSDD @ 0x1803C4458 (WPP_SF_qSDD.c)
 */

void __fastcall MiracastConnection::TransitionToErrorStateUnderLock(MiracastConnection *this, unsigned __int32 error)
{
  const _GUID *Logger; // r8

  Logger = (const _GUID *)(unsigned int)this->_currentState;
  this->_errorOccurrenceState = (int)Logger;
  this->_error = error;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Cu,
      Logger,
      this,
      this->_strDeviceInstanceID._pszStringData,
      error,
      (unsigned int)Logger);
  }
  MiracastConnection::ChangeStateUnderLock(this, 6u, Logger);
}
