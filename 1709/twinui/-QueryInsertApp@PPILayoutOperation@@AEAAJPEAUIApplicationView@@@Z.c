/*
 * XREFs of ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18042C734
 * Callers:
 *     ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18042C480 (-InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SurfaceHubProximalAppLaunch@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041F6C8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SurfaceHubProximalAppLaunch@@@wil@@C.c)
 *     ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18042C338 (-FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ @ 0x18042C5F8 (-IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ.c)
 */

__int64 __fastcall PPILayoutOperation::QueryInsertApp(PPILayoutOperation *this, IApplicationView *newView)
{
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  int v8; // eax
  IAppLayoutBuilder *ptr; // rcx
  bool v10; // sf
  IAppLayoutBuilder_vtbl *v11; // rax
  HRESULT v12; // ebx
  unsigned int v13; // edx
  HRESULT LeastRecentlyActivatedItem; // eax
  unsigned int v15; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int itemIndex; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spViewToEvict; // [rsp+58h] [rbp+20h] BYREF

  if ( IsPPIAppLaunchHwndCheckEnabled() && !ApplicationViewHelpers::GetWindowForView(newView) )
    return 2147943800LL;
  wil::Feature<__WilFeatureTraits_Feature_SurfaceHubProximalAppLaunch>::ReportUsageToService(v5, v4, v6);
  if ( this->_spAppLayoutNew.ptr_->ContainsView(this->_spAppLayoutNew.ptr_, newView) )
    return 0LL;
  v8 = this->_spAppLayoutNew.ptr_->FindBufferItem(this->_spAppLayoutNew.ptr_, 0LL, &itemIndex);
  ptr = this->_spAppLayoutNew.ptr_;
  v10 = v8 < 0;
  v11 = ptr->__vftable;
  if ( v10 )
  {
    if ( ((unsigned int (*)(void))v11->GetItemCount)() <= 1 )
    {
      v12 = ((__int64 (__fastcall *)(IAppLayoutBuilder *, IApplicationView *, __int64))this->_spAppLayoutNew.ptr_->AddView)(
              this->_spAppLayoutNew.ptr_,
              newView,
              1LL);
      if ( v12 < 0 )
      {
        v13 = 228;
        goto LABEL_9;
      }
      return 0LL;
    }
    spViewToEvict.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewToEvict);
    LeastRecentlyActivatedItem = PPILayoutOperation::FindLeastRecentlyActivatedItem(this, &spViewToEvict.ptr_);
    v12 = LeastRecentlyActivatedItem;
    if ( LeastRecentlyActivatedItem >= 0 )
    {
      LeastRecentlyActivatedItem = this->_spAppLayoutNew.ptr_->ReplaceView(
                                     this->_spAppLayoutNew.ptr_,
                                     spViewToEvict.ptr_,
                                     newView,
                                     ALIBF_NONE);
      v12 = LeastRecentlyActivatedItem;
      if ( LeastRecentlyActivatedItem >= 0 )
      {
        v12 = 0;
        goto LABEL_19;
      }
      v15 = 236;
    }
    else
    {
      v15 = 235;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      LeastRecentlyActivatedItem);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewToEvict);
    return (unsigned int)v12;
  }
  v12 = v11->ReplaceView(ptr, 0LL, newView, ALIBF_NONE);
  if ( v12 >= 0 )
    return 0LL;
  v13 = 221;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
    v12);
  return (unsigned int)v12;
}
