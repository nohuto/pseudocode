/*
 * XREFs of ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x18040F3EC
 * Callers:
 *     _lambda_da38674d014099688454778885e26023_::operator() @ 0x18040EF08 (_lambda_da38674d014099688454778885e26023_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x180410AD8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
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
      (__int64)&WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      *((_DWORD *)this + 14));
  }
  return *((_DWORD *)this + 14) != 0;
}
