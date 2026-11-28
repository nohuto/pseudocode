/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802BDCF8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x1802B4FA8 (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B5B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802B5B40.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802BC684 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802BC6D4 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BD7F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802BD7F0.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1802BE0E8 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802BE79C (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

__int64 __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rbx
  CCrossSlideGestureProvider *v3; // rax
  int v4; // edx
  int v5; // r8d
  int v6; // r9d
  CCrossSlideGestureProvider *v7; // rax
  CCrossSlideGestureProvider *ptr; // rcx
  CCrossSlideGestureProvider *v9; // rcx
  signed int v10; // ebx
  Microsoft::WRL::ComPtr<CMouseGestureProvider> *v11; // rax
  CMouseGestureProvider *v12; // rdx
  CMouseGestureProvider *v13; // rcx
  CMouseGestureProvider *v14; // rcx
  CMouseGestureProvider *v15; // rsi
  Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *v16; // rax
  CAppListTileRearrangeBehavior *v17; // rdx
  CAppListTileRearrangeBehavior *v18; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient> *v19; // rcx
  CAppListTileRearrangeBehavior *v20; // rcx
  unsigned __int64 v21; // r8
  int v23; // [rsp+20h] [rbp-18h]
  SET_DISTANCE_THRESHOLDS_OPTIONS v24; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::ComPtr<CMouseGestureProvider> result; // [rsp+40h] [rbp+8h] BYREF
  char v26; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CCrossSlideGestureProvider *)operator new(0x198uLL, &std::nothrow);
  if ( v3 )
  {
    CCrossSlideGestureProvider::CCrossSlideGestureProvider(v3);
    v2 = v7;
  }
  ptr = this->_spCrossSlideProvider.ptr_;
  this->_spCrossSlideProvider.ptr_ = v2;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(ptr);
  v9 = this->_spCrossSlideProvider.ptr_;
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v9->_determinentDirection = GPD_Y;
    CCrossSlideGestureProvider::SetDistanceThresholds(this->_spCrossSlideProvider.ptr_, v4, v5, v6, v23, v24);
    this->_spCrossSlideProvider.ptr_->_uMaximumVelocity = 3500;
    v10 = DirectUI::Element::AddBehavior(this, this->_spCrossSlideProvider.ptr_);
    if ( v10 >= 0 )
    {
      v11 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&result);
      v12 = 0LL;
      if ( &v26 != (char *)v11 )
      {
        v12 = v11->ptr_;
        v11->ptr_ = 0LL;
      }
      v13 = this->_spMouseProvider.ptr_;
      this->_spMouseProvider.ptr_ = v12;
      if ( v13 )
        v13->Release(v13);
      v14 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        v14->Release(v14);
      }
      v15 = this->_spMouseProvider.ptr_;
      v10 = v15 == 0LL ? 0x8007000E : 0;
      if ( v15 )
      {
        DirectUI::Element::AddBehavior(
          this,
          &v15->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>);
        v16 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((Microsoft::WRL::ComPtr<CAppListTileRearrangeBehavior> *)&result);
        v17 = 0LL;
        if ( &v26 != (char *)v16 )
        {
          v17 = v16->ptr_;
          v16->ptr_ = 0LL;
        }
        v18 = this->_spRearrangeBehavior.ptr_;
        this->_spRearrangeBehavior.ptr_ = v17;
        if ( v18 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v18);
        v19 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient> *)result.ptr_;
        if ( result.ptr_ )
        {
          result.ptr_ = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v19);
        }
        v20 = this->_spRearrangeBehavior.ptr_;
        v10 = v20 == 0LL ? 0x8007000E : 0;
        if ( v20 )
        {
          CRearrangeBehavior::AddGestureProvider(
            v20,
            (IAppLayoutOperationItem *)((unsigned __int128)&this->_spCrossSlideProvider.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider> & ((unsigned __int128)-(__int128)(unsigned __int64)this->_spCrossSlideProvider.ptr_ >> 64)),
            (unsigned __int64)&this->_spCrossSlideProvider.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider>);
          CRearrangeBehavior::AddGestureProvider(
            this->_spRearrangeBehavior.ptr_,
            (IAppLayoutOperationItem *)this->_spMouseProvider.ptr_,
            v21);
          return (unsigned int)DirectUI::Element::AddBehavior(this, this->_spRearrangeBehavior.ptr_);
        }
      }
    }
  }
  return (unsigned int)v10;
}
