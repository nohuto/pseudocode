/*
 * XREFs of ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040ABC0
 * Callers:
 *     ?Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18040A254 (-Initialize@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBGPEBU_WNF_KSCAMERA_STREAMSTATE.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18040AA84 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158978 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     WPP_SF_dSL @ 0x18040BE30 (WPP_SF_dSL.c)
 */

__int64 __fastcall CPrivacyUIController::_ApplicationCameraState::_AddWnfCameraStreamState(
        CPrivacyUIController::_ApplicationCameraState *this,
        const _WNF_KSCAMERA_STREAMSTATE_INFO *pWnfKSCameraStreamstateInfo,
        const _GUID *a3)
{
  PVOID v5; // rcx
  int v6; // esi
  BUCKET **v7; // r8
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
      || (v6 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)this,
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
  CTContainer_PolicyLocalMem::DestroyMem(obj);
  return (unsigned int)v6;
}
