/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AE68C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1802A647C (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A7130 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802A7130.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802ACDA0 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802ACDF8 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802AE070 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802AE070.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1802AEA3C (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802AF25C (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

HRESULT __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rax
  int v3; // r8d
  int v4; // r9d
  CCrossSlideGestureProvider *v5; // rdx
  CCrossSlideGestureProvider *v6; // rax
  CCrossSlideGestureProvider *ptr; // rcx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<CMouseGestureProvider> *v9; // rax
  CMouseGestureProvider *v10; // rdx
  CMouseGestureProvider *v11; // rcx
  CMouseGestureProvider *v12; // rcx
  CMouseGestureProvider *v13; // rdx
  Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *v14; // rax
  CAppListTileRearrangeBehavior *v15; // rdx
  CAppListTileRearrangeBehavior *v16; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient> *v17; // rcx
  CAppListTileRearrangeBehavior *v18; // rcx
  BUCKET **v19; // r8
  int v20; // [rsp+20h] [rbp-18h]
  SET_DISTANCE_THRESHOLDS_OPTIONS v21; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::ComPtr<CMouseGestureProvider> result; // [rsp+40h] [rbp+8h] BYREF
  char v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, &std::nothrow);
  v5 = 0LL;
  if ( v2 )
  {
    CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
    v5 = v6;
  }
  ptr = this->_spCrossSlideProvider.ptr_;
  this->_spCrossSlideProvider.ptr_ = v5;
  if ( ptr )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(ptr);
    v5 = this->_spCrossSlideProvider.ptr_;
  }
  if ( !v5 )
    return -2147024882;
  v5->_determinentDirection = GPD_Y;
  CCrossSlideGestureProvider::SetDistanceThresholds(this->_spCrossSlideProvider.ptr_, (int)v5, v3, v4, v20, v21);
  this->_spCrossSlideProvider.ptr_->_uMaximumVelocity = 3500;
  v8 = DirectUI::Element::AddBehavior(this, this->_spCrossSlideProvider.ptr_);
  if ( v8 < 0 )
    return v8;
  v9 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&result);
  v10 = 0LL;
  if ( &v23 != (char *)v9 )
  {
    v10 = v9->ptr_;
    v9->ptr_ = 0LL;
  }
  v11 = this->_spMouseProvider.ptr_;
  this->_spMouseProvider.ptr_ = v10;
  if ( v11 )
    v11->Release(v11);
  v12 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spMouseProvider.ptr_;
  if ( !v13 )
    return -2147024882;
  DirectUI::Element::AddBehavior(
    this,
    &v13->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>);
  v14 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *)&result);
  v15 = 0LL;
  if ( &v23 != (char *)v14 )
  {
    v15 = v14->ptr_;
    v14->ptr_ = 0LL;
  }
  v16 = this->_spRearrangeBehavior.ptr_;
  this->_spRearrangeBehavior.ptr_ = v15;
  if ( v16 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v16);
  v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient> *)result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v17);
  }
  v18 = this->_spRearrangeBehavior.ptr_;
  if ( !v18 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v18,
    (BUCKET *)((unsigned __int128)&this->_spCrossSlideProvider.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider> & ((unsigned __int128)-(__int128)(unsigned __int64)this->_spCrossSlideProvider.ptr_ >> 64)),
    (BUCKET **)&this->_spCrossSlideProvider.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider>);
  CRearrangeBehavior::AddGestureProvider(this->_spRearrangeBehavior.ptr_, (BUCKET *)this->_spMouseProvider.ptr_, v19);
  return DirectUI::Element::AddBehavior(this, this->_spRearrangeBehavior.ptr_);
}
