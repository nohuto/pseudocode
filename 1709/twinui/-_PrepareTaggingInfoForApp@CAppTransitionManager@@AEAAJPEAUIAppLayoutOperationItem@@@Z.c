/*
 * XREFs of ?_PrepareTaggingInfoForApp@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperationItem@@@Z @ 0x180190C88
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180190F20 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_PrepareTaggingInfoForApp(
        CAppTransitionManager *this,
        IAppLayoutOperationItem *pOpItem)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  ITemporaryAppVisualArray *ptr; // rbx
  ITemporaryAppVisual *v7; // r8
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> spApplicationView; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempAppVisual; // [rsp+50h] [rbp+18h] BYREF

  spApplicationView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationView);
  v4 = pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spApplicationView);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( ApplicationViewHelpers::GetWindowForView(spApplicationView.ptr_) )
    {
      ptr = this->_spTempAppVisuals.ptr_;
      v7 = 0LL;
      spTempAppVisual.ptr_ = 0LL;
      if ( ptr )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
        ptr->GetItemForObject(
          ptr,
          spApplicationView.ptr_,
          &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
          (void **)&spTempAppVisual.ptr_);
        v7 = spTempAppVisual.ptr_;
      }
      v8 = this->_spAppTaggingManager.ptr_->PrepareTaggingInfoForApp(
             this->_spAppTaggingManager.ptr_,
             pOpItem,
             v7,
             this->_spIAMSafeCallout.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1D6u,
          "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
          v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
    }
    else
    {
      v5 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1CEu,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        -2147467259);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CBu,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationView);
  return v5;
}
