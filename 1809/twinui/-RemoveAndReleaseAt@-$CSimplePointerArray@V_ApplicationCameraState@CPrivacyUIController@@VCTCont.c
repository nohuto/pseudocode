/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x1803E6530
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803E79B8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x1803E5FEC (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r8
  CPrivacyUIController::_ApplicationCameraState *v5; // rsi
  CPrivacyUIController::_ApplicationCameraState *v7; // [rsp+30h] [rbp+8h]

  v3 = -2147316575;
  v4 = a1[1];
  if ( a2 >= v4 )
  {
    v5 = v7;
  }
  else
  {
    v3 = 0;
    v5 = *(CPrivacyUIController::_ApplicationCameraState **)(*a1 + 8 * a2);
  }
  if ( v3 >= 0 )
  {
    if ( a2 < v4 )
    {
      if ( a2 != v4 - 1 )
      {
        memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v4 - a2) - 8);
        v4 = a1[1];
      }
      v3 = 0;
      a1[1] = v4 - 1;
      if ( v5 )
        CPrivacyUIController::_ApplicationCameraState::`scalar deleting destructor'(v5);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v3;
}
