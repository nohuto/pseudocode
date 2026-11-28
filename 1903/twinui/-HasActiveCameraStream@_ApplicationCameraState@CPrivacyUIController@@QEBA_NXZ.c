/*
 * XREFs of ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18040A200
 * Callers:
 *     _lambda_da38674d014099688454778885e26023_::operator() @ 0x180409D18 (_lambda_da38674d014099688454778885e26023_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18040B8E8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 */

bool __fastcall CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(
        CPrivacyUIController::_ApplicationCameraState *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      this->_iActiveCameraStreams);
  }
  return this->_iActiveCameraStreams != 0;
}
