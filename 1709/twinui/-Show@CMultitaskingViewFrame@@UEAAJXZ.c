/*
 * XREFs of ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800C9D60 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800C9D90 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z @ 0x1800D48C4 (-_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z.c)
 *     ??$MultitaskingViewFrameShown@AEAIAEAIAEAUCRect@Geometry@@@MultitaskingViewTelemetry@@SAXAEAI0AEAUCRect@Geometry@@@Z @ 0x1800E565C (--$MultitaskingViewFrameShown@AEAIAEAIAEAUCRect@Geometry@@@MultitaskingViewTelemetry@@SAXAEAI0AE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Show(CMultitaskingViewFrame *this)
{
  WeakReference::IWeakReference *ptr; // rcx
  CSwitchThumbnailFactory *v3; // rcx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  CSwitchThumbnailFactory *v5; // rcx
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  void (__fastcall *v7)(CSwitchThumbnailFactory *, _BOOL8); // rdx
  HRESULT v8; // eax
  unsigned int v9; // edi
  IObservableObjectArray *v10; // rcx
  IObservableObjectArray *v11; // rcx
  IFrameLevelAnimationCoordinator *v12; // rcx
  HRESULT v14; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int cVirtualDesktopItems; // [rsp+30h] [rbp+8h] BYREF
  unsigned int cSwitchItems; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spInvocationAnimationCoordinator; // [rsp+40h] [rbp+18h] BYREF

  spInvocationAnimationCoordinator.ptr_ = 0LL;
  ptr = this->_spFrameLevelAnimation.ptr_;
  if ( ptr )
  {
    v14 = ptr->Get(ptr, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, (void **)&spInvocationAnimationCoordinator.ptr_);
    if ( v14 >= 0 )
    {
      spInvocationAnimationCoordinator.ptr_->BeginAnimation(spInvocationAnimationCoordinator.ptr_);
      this->_spRootElement.ptr_->SetAnimationCoordinator(this->_spRootElement.ptr_, 0LL);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x1AAu, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v14);
    }
  }
  v3 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  BeginUpdates = v3->BeginUpdates;
  if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
    CSwitchThumbnailFactory::BeginUpdates(v3, &GUID_NULL);
  else
    BeginUpdates(v3, &GUID_NULL);
  v5 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  v7 = CSwitchThumbnailFactory::EndUpdates;
  EndUpdates = v5->EndUpdates;
  LOBYTE(v7) = 1;
  if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
    CSwitchThumbnailFactory::EndUpdates(v5, (_BOOL8)v7);
  else
    EndUpdates(v5, (bool)v7);
  v8 = CMultitaskingViewFrame::_CloakWindow(this, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B7u,
      "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      v8);
  }
  else
  {
    cSwitchItems = 0;
    v10 = this->_spSwitchItems.ptr_;
    if ( v10 )
      v10->GetCount(v10, &cSwitchItems);
    cVirtualDesktopItems = 0;
    v11 = this->_spVirtualDesktops.ptr_;
    if ( v11 )
      v11->GetCount(v11, &cVirtualDesktopItems);
    MultitaskingViewTelemetry::MultitaskingViewFrameShown<unsigned int &,unsigned int &,Geometry::CRect &>(
      &cSwitchItems,
      &cVirtualDesktopItems,
      &this->_rcWindowPos);
    v9 = 0;
  }
  v12 = spInvocationAnimationCoordinator.ptr_;
  if ( spInvocationAnimationCoordinator.ptr_ )
  {
    spInvocationAnimationCoordinator.ptr_ = 0LL;
    v12->Release(v12);
  }
  return v9;
}
