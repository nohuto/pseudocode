/*
 * XREFs of ?PrepareAppLayoutOperationForTransition@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@PEAUIAppLayout@@1@Z @ 0x18018FE00
 * Callers:
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018FF60 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180427854 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall CAppTransitionManager::PrepareAppLayoutOperationForTransition(
        CAppTransitionManager *this,
        IAppLayoutOperationItem *pAppLayoutOpItem,
        IAppLayout *pOldLayout,
        IAppLayout *pNewLayout)
{
  IAppLayoutOperationItem_vtbl *v8; // rax
  AppTransitionTargetSpecialFlags v9; // esi
  unsigned __int64 v10; // r8
  unsigned __int64 celem; // rdx
  HRESULT v12; // ebx
  CAppTransitionManager::AppSpecialInfo *v13; // rdi
  CAppTransitionManager::AppSpecialInfo asi; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+58h] [rbp+28h] BYREF

  spAppView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  if ( pAppLayoutOpItem->GetView(pAppLayoutOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) < 0 )
  {
LABEL_14:
    v12 = 0;
    goto LABEL_15;
  }
  asi.spAppView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&asi,
    (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spAppView);
  v8 = pAppLayoutOpItem->__vftable;
  v9 = Telemetry;
  asi.flags = Telemetry;
  if ( v8->GetAnimationType(pAppLayoutOpItem) == ALAT_EVICT_CLOSE
    && pOldLayout->GetItemCountOfType(pOldLayout, ALIT_APP) == 1 )
  {
    if ( pNewLayout->GetItemCountOfType(pNewLayout, ALIT_APP) )
      v9 = TraceLogging|Telemetry;
    asi.flags = v9;
  }
  celem = this->_rgAppSpecialInfo._celem;
  if ( celem != this->_rgAppSpecialInfo._celemCapacity
    || (v12 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&this->_rgAppSpecialInfo,
                celem + 1,
                v10),
        v12 >= 0) )
  {
    v13 = &this->_rgAppSpecialInfo._parray[this->_rgAppSpecialInfo._celem++];
    if ( v13 )
    {
      v13->spAppView.ptr_ = asi.spAppView.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)v13);
      v13->flags = v9;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asi);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD2u,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&asi);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return (unsigned int)v12;
}
