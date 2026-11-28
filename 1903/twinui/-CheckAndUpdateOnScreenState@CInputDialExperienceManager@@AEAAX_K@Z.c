/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x180278374
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x180049380 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18027A430 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18027A5B0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __fastcall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned __int64 wParam)
{
  unsigned __int16 v2; // di
  const char *v4; // r9
  unsigned int v5; // edx
  HRESULT v6; // eax
  HRESULT v7; // eax
  tagRECT deviceRect; // [rsp+30h] [rbp-68h] BYREF
  tagINTERACTIVECTRL_INFO info; // [rsp+40h] [rbp-58h] BYREF
  tagINTERACTIVECTRL_DEVICE_INFO deviceInfo; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v2 = wParam;
  if ( !(unsigned int)GetInteractiveControlInfo((unsigned int)wParam, &info) )
  {
    v5 = 1583;
LABEL_3:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return;
  }
  if ( (info.flags & 2) != 0 )
  {
    if ( !(unsigned int)GetInteractiveControlDeviceInfo(v2, &deviceInfo) )
    {
      v5 = 1597;
      goto LABEL_3;
    }
    deviceRect = deviceInfo.deviceRect;
    v6 = CInputDialExperienceManager::OnInputDialOnScreenContactStart(
           (CInputDialExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>,
           info.ptPixelLocation,
           &deviceRect);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x63Fu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v6);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x640u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      info.ptPixelLocation.x,
      info.ptPixelLocation.y);
  }
  else if ( this->_lastKnownOnScreenState )
  {
    v7 = CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x646u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v7);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x647u,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
