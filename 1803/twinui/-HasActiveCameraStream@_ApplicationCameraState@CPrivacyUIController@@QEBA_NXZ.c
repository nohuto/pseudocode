/*
 * XREFs of ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ @ 0x1803A3D18
 * Callers:
 *     _lambda_5ce0b5336a06771ef271fbf698fc5d61_::operator() @ 0x1803A3888 (_lambda_5ce0b5336a06771ef271fbf698fc5d61_--operator().c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803A5314 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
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
