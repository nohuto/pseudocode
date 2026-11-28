/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18046AC84
 * Callers:
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18046937C (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 *     _lambda_61c49483325dff09224f8744cb10d8ac_::operator() @ 0x1804693E8 (_lambda_61c49483325dff09224f8744cb10d8ac_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18046A400 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18046A7A0 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18046A9E0 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x18046AAC0 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

__int64 __fastcall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  bool fCurrentDisplayedCameraEventState; // al
  unsigned __int64 v4; // rcx
  const wchar_t *v5; // r9
  bool fCurrentReceivedCameraEventState; // al
  int v7; // eax
  unsigned int v8; // ebx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, WPP_5118353196d9333f8bea7035656e2482_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (this->_fNotificationInProgress || !(fCurrentDisplayedCameraEventState = this->_fCurrentDisplayedCameraEventState))
    && ((fCurrentDisplayedCameraEventState = this->_fCurrentDisplayedCameraEventState)
     || !this->_fCurrentReceivedCameraEventState) )
  {
    return 0;
  }
  else
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v4 = (unsigned __int64)v2[2];
      v5 = L"on";
      if ( !fCurrentDisplayedCameraEventState )
        v5 = L"off";
      WPP_SF_S(v4, 0x1Cu, WPP_5118353196d9333f8bea7035656e2482_Traceguids, v5);
    }
    fCurrentReceivedCameraEventState = this->_fCurrentReceivedCameraEventState;
    this->_fCurrentDisplayedCameraEventState = fCurrentReceivedCameraEventState;
    if ( fCurrentReceivedCameraEventState )
      CPrivacyUIController::_StartTimer(this);
    v7 = CPrivacyUIController::_ShowCameraStateWithLock(this);
    v8 = v7;
    if ( v7 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, WPP_5118353196d9333f8bea7035656e2482_Traceguids, v7);
    }
  }
  return v8;
}
