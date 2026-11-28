/*
 * XREFs of ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18029A728
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x180051DA4 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404604 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::Initialize(
        CBacklightController *this,
        void (__fastcall *pCallback)(void *),
        void *pContext)
{
  unsigned int v4; // ebx
  signed int v5; // eax
  bool v6; // zf
  bool v7; // sf
  _DEVICE_NOTIFY_SUBSCRIBE_PARAMETERS callbackParams; // [rsp+20h] [rbp-18h] BYREF
  void *notify; // [rsp+40h] [rbp+8h] BYREF

  this->_pCallback = pCallback;
  this->_pContext = pContext;
  callbackParams.Context = this;
  v4 = 0;
  callbackParams.Callback = CBacklightController::s_NotifyCallback;
  v5 = PowerSettingRegisterNotification(&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, 2u, &callbackParams, &notify);
  v6 = v5 == 0;
  v7 = v5 < 0;
  if ( v5
    || (this->_BrightnessNotify = notify,
        v5 = PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, &callbackParams, &notify),
        v6 = v5 == 0,
        v7 = v5 < 0,
        v5) )
  {
    if ( v7 || v6 )
      return (unsigned int)v5;
    else
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    this->_AcDcNotify = notify;
  }
  return v4;
}
