/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@CPrivacyUIController@@@@@@QEAAJ_K@Z @ 0x18040A4D0
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18040B8E8 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ??_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z @ 0x180409F8C (--_G_ApplicationCameraState@CPrivacyUIController@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>>::RemoveAndReleaseAt(
        CSimplePointerArray<CPrivacyUIController::_ApplicationCameraState,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *> > *this,
        unsigned __int64 iElem)
{
  int v3; // ebx
  unsigned __int64 celem; // r8
  CPrivacyUIController::_ApplicationCameraState *v5; // rsi
  CPrivacyUIController::_ApplicationCameraState *pT; // [rsp+30h] [rbp+8h]

  v3 = -2147316575;
  celem = this->_celem;
  if ( iElem >= celem )
  {
    v5 = pT;
  }
  else
  {
    v3 = 0;
    v5 = this->_parray[iElem];
  }
  if ( v3 >= 0 )
  {
    if ( iElem < celem )
    {
      if ( iElem != celem - 1 )
      {
        memmove_0(&this->_parray[iElem], &this->_parray[iElem + 1], 8 * (celem - iElem) - 8);
        celem = this->_celem;
      }
      v3 = 0;
      this->_celem = celem - 1;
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
