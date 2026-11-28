/*
 * XREFs of ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800C4C98
 * Callers:
 *     ?_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1800C4BD4 (-_CreateLabel@CSwitchItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___::Run @ 0x1800D96D0 (ObservablePropertyCallback__lambda_2c2119f3dd10f8dbad56a05ca320bbc2___--Run.c)
 *     ObservablePropertyCallback__lambda_775801dc926fad4e7766c846adb2ec1f___::Run @ 0x1802FB200 (ObservablePropertyCallback__lambda_775801dc926fad4e7766c846adb2ec1f___--Run.c)
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1800C4240.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800C9D90 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800E2E40 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::_RenderLabel(CSwitchItemElement *this)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax
  IDCompThumbnail *v5; // rcx
  HRESULT (__fastcall *CustomPaint)(IDCompThumbnail *, void (__fastcall *)(ID2D1DeviceContext *, const tagSIZE *, __int64), __int64); // rax
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-18h] BYREF
  __int64 lParam; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
    ptr->AddRef(this->_spThumbnailFactory.ptr_);
  batch._spBatcher.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  batch._spAnimationCallback.ptr_ = 0LL;
  if ( ptr )
  {
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(ptr);
    else
      Release(ptr);
  }
  v5 = this->_spLabel.ptr_;
  if ( v5 )
  {
    lParam = (__int64)this;
    CustomPaint = v5->CustomPaint;
    if ( (char *)CustomPaint == (char *)CDCompCustomPaintThumbnail::CustomPaint )
      CDCompCustomPaintThumbnail::CustomPaint(
        (CDCompCustomPaintThumbnail *)v5,
        LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *>,
        (__int64)&lParam);
    else
      CustomPaint(
        v5,
        LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *>,
        (__int64)&lParam);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
