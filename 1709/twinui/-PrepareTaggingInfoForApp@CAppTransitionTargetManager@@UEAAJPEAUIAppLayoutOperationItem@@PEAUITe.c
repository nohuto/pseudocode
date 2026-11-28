/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180192720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     s_GetTargetTypeForOperationItem @ 0x1801937F4 (s_GetTargetTypeForOperationItem.c)
 *     CAppTransitionTarget_CreateInstance @ 0x180193C50 (CAppTransitionTarget_CreateInstance.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CAppTransitionTargetManager::PrepareTaggingInfoForApp(
        CAppTransitionTargetManager *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM)
{
  AppTransitionTargetType TargetTypeForOperationItem; // ebx
  int Instance; // eax
  int v11; // edi
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  unsigned __int64 v15; // r8
  ITaggableTarget *ptr; // rbx
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<ITaskService> *v18; // rdx
  const _GUID *v19; // [rsp+20h] [rbp-38h]
  Microsoft::WRL::ComPtr<ITaskService> v20; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaggableTarget> spTarget; // [rsp+60h] [rbp+8h] BYREF

  if ( !this->_fInitializedForTagging )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x36u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
  TargetTypeForOperationItem = s_GetTargetTypeForOperationItem(this->_state.atType, pOpItem, (bool)pTempAppVisual);
  if ( TargetTypeForOperationItem != -1 )
  {
    spTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTarget);
    Instance = CAppTransitionTarget_CreateInstance(
                 this->_spunkSite.ptr_,
                 TargetTypeForOperationItem,
                 &this->_state,
                 this->_dwPendingStoryboard,
                 v19,
                 (void **)&spTarget.ptr_);
    v11 = Instance;
    if ( Instance < 0 )
    {
      v12 = Instance;
      v13 = 62;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
        v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTarget);
      return (unsigned int)v11;
    }
    v14 = spTarget.ptr_->PrepareTaggingInfoForApp(spTarget.ptr_, pOpItem, pTempAppVisual, pIAM);
    v11 = v14;
    if ( v14 < 0 )
    {
      v12 = v14;
      v13 = 64;
      goto LABEL_17;
    }
    ptr = spTarget.ptr_;
    v20.ptr_ = (ITaskService *)spTarget.ptr_;
    if ( spTarget.ptr_ )
      spTarget.ptr_->AddRef(spTarget.ptr_);
    celem = this->_rgTargets._celem;
    v11 = 0;
    if ( celem != this->_rgTargets._celemCapacity
      || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgTargets,
                  celem + 1,
                  v15),
          v11 >= 0) )
    {
      v18 = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgTargets._parray[this->_rgTargets._celem++];
      if ( v18 )
      {
        v18->ptr_ = 0LL;
        if ( v18 != &v20 )
        {
          v20.ptr_ = 0LL;
          v18->ptr_ = (ITaskService *)ptr;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 66;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTarget);
  }
  return 0LL;
}
