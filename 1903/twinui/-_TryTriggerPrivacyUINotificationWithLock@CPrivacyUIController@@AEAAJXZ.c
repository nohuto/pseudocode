/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B7D0
 * Callers:
 *     _lambda_bd6a6c165874739795e50bb701fa0314_::operator() @ 0x180409CA4 (_lambda_bd6a6c165874739795e50bb701fa0314_--operator().c)
 *     _lambda_da38674d014099688454778885e26023_::operator() @ 0x180409D18 (_lambda_da38674d014099688454778885e26023_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18040AEC8 (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z @ 0x18040B278 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B4CC (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x18040B5B8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

__int64 __fastcall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(CPrivacyUIController *this)
{
  PVOID *v2; // rcx
  bool *p_fCurrentDisplayedCameraEventState; // rbx
  bool v4; // al
  unsigned __int64 v5; // rcx
  const wchar_t *v6; // r9
  bool fCurrentReceivedCameraEventState; // al
  int v8; // eax
  unsigned int v9; // ebx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  p_fCurrentDisplayedCameraEventState = &this->_fCurrentDisplayedCameraEventState;
  if ( (this->_fNotificationInProgress || !(v4 = *p_fCurrentDisplayedCameraEventState))
    && ((v4 = *p_fCurrentDisplayedCameraEventState) || !this->_fCurrentReceivedCameraEventState) )
  {
    return 0;
  }
  else
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
    {
      v5 = (unsigned __int64)v2[2];
      v6 = L"on";
      if ( !v4 )
        v6 = L"off";
      WPP_SF_S(v5, 0x1Cu, WPP_27965e2740383d42915a07631f0b349c_Traceguids, (const _GUID *)v6);
    }
    fCurrentReceivedCameraEventState = this->_fCurrentReceivedCameraEventState;
    *p_fCurrentDisplayedCameraEventState = fCurrentReceivedCameraEventState;
    if ( fCurrentReceivedCameraEventState )
      CPrivacyUIController::_StartTimer(this);
    v8 = CPrivacyUIController::_ShowCameraStateWithLock(this);
    v9 = v8;
    if ( v8 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, WPP_27965e2740383d42915a07631f0b349c_Traceguids, v8);
    }
  }
  return v9;
}
