/*
 * XREFs of ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803E625C
 * Callers:
 *     _lambda_0771e35964b02190cd3d512af3973231_::operator() @ 0x1803E5C80 (_lambda_0771e35964b02190cd3d512af3973231_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803E79B8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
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
      (__int64)&WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
      *((_DWORD *)this + 14));
  }
  return *((_DWORD *)this + 14) != 0;
}
