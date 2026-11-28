/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803A3FAC
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803A5314 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x1803A3AD0 (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  CPrivacyUIController::_ApplicationCameraState *v4; // rsi
  unsigned int v5; // ebx
  CPrivacyUIController::_ApplicationCameraState *v7; // [rsp+30h] [rbp+8h]

  v2 = a1[1];
  if ( a2 >= v2 )
    v4 = v7;
  else
    v4 = *(CPrivacyUIController::_ApplicationCameraState **)(*a1 + 8 * a2);
  v5 = a2 >= v2 ? 0x80028CA1 : 0;
  if ( a2 < v2 )
  {
    if ( a2 != v2 - 1 )
    {
      memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
      v2 = a1[1];
    }
    v5 = 0;
    a1[1] = v2 - 1;
    if ( v4 )
      CPrivacyUIController::_ApplicationCameraState::`scalar deleting destructor'(v4);
  }
  return v5;
}
