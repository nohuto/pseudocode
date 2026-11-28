/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18046A12C
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18046985C (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x180469FF4 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     WPP_SF_dSL @ 0x18046B288 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pWnfKSCameraStreamstateInfo,
        const _GUID *a3)
{
  PVOID v5; // rcx
  int v6; // esi
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v7; // r8
  _WNF_KSCAMERA_STREAMSTATE_INFO v8; // xmm0
  _WNF_KSCAMERA_STREAMSTATE_INFO *obj; // rbx
  unsigned __int64 celem; // rdx
  _WNF_KSCAMERA_STREAMSTATE_INFO **v11; // rdx
  CLocalMemPtr<_WNF_KSCAMERA_STREAMSTATE_INFO> spWnfKSCameraStreamstateInfo; // [rsp+50h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dSL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      a3,
      pWnfKSCameraStreamstateInfo->StreamState,
      this->_spszAppId._pszStringData,
      pWnfKSCameraStreamstateInfo->ProcessId);
  }
  spWnfKSCameraStreamstateInfo._obj = 0LL;
  v6 = CTLocalAllocPolicy::Alloc(v5, 64, 0x10uLL, (void **)&spWnfKSCameraStreamstateInfo._obj);
  if ( v6 < 0 )
  {
    obj = spWnfKSCameraStreamstateInfo._obj;
  }
  else
  {
    v8 = *pWnfKSCameraStreamstateInfo;
    obj = spWnfKSCameraStreamstateInfo._obj;
    v6 = 0;
    *spWnfKSCameraStreamstateInfo._obj = v8;
    celem = this->_rgInstancesUsingCamera._celem;
    if ( celem != this->_rgInstancesUsingCamera._celemCapacity
      || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)this,
                 celem + 1,
                 v7),
          v6 >= 0) )
    {
      v11 = &this->_rgInstancesUsingCamera._parray[this->_rgInstancesUsingCamera._celem++];
      if ( v11 )
        *v11 = obj;
    }
    if ( v6 >= 0 )
    {
      if ( obj->StreamState == 1 )
        ++this->_iActiveCameraStreams;
      obj = 0LL;
    }
  }
  LocalFree(obj);
  return (unsigned int)v6;
}
