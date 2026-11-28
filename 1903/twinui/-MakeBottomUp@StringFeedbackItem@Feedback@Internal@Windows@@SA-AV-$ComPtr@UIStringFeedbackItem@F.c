/*
 * XREFs of ?MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@_N@Z @ 0x180242238
 * Callers:
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023FECC (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E43C (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180241E0C (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180242D00.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *__fastcall Windows::Internal::Feedback::StringFeedbackItem::MakeBottomUp(
        Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> *result,
        const std::shared_ptr<IUIProcessSnapshot const > *processSnapshot,
        const std::shared_ptr<IUIElementSnapshot const > *elementSnapshot,
        bool legacyMode)
{
  HRESULT v7; // eax
  Windows::Internal::Feedback::StringFeedbackItem *ptr; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  Windows::Internal::Feedback::StringFeedbackItem *v11; // rcx
  std::shared_ptr<ViewInfoAuto> *v12; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> parentItem; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> item; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::Feedback::StringFeedbackItem *v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  std::shared_ptr<IUIElementSnapshot const > parentSnapshot; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF
  std::_Ref_count_base *v20; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy ancestorsPolicy; // [rsp+90h] [rbp+30h] BYREF
  Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy leafPolicy; // [rsp+98h] [rbp+38h] BYREF

  v17 = -2LL;
  leafPolicy = LazyFetch;
  ancestorsPolicy = LazyFetch;
  if ( legacyMode )
  {
    leafPolicy = PreFetch;
    ancestorsPolicy = DontFetch;
  }
  wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
    &item,
    processSnapshot,
    elementSnapshot,
    &leafPolicy);
  elementSnapshot->_Ptr->GetParent(elementSnapshot->_Ptr, &parentSnapshot);
  while ( parentSnapshot._Ptr )
  {
    wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
      &parentItem,
      processSnapshot,
      &parentSnapshot,
      &ancestorsPolicy);
    v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::InsertAtInternal(
           parentItem.ptr_->m_children.ptr_,
           0,
           item.ptr_,
           1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9Bu, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v7);
      break;
    }
    ptr = parentItem.ptr_;
    if ( item.ptr_ != parentItem.ptr_ )
    {
      v16 = parentItem.ptr_;
      if ( parentItem.ptr_ )
      {
        rawValue = parentItem.ptr_->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v10 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v10 == rawValue )
            goto LABEL_13;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_13:
        ptr = parentItem.ptr_;
      }
      v11 = item.ptr_;
      item.ptr_ = v16;
      if ( v11 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v11);
        ptr = parentItem.ptr_;
      }
    }
    if ( ptr )
    {
      parentItem.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    v12 = (std::shared_ptr<ViewInfoAuto> *)parentSnapshot._Ptr->GetParent(parentSnapshot._Ptr, v19);
    std::shared_ptr<StringFeedbackEngineInternal>::operator=((std::shared_ptr<ViewInfoAuto> *)&parentSnapshot, v12);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  if ( parentSnapshot._Rep )
    std::_Ref_count_base::_Decref(parentSnapshot._Rep);
  result->ptr_ = item.ptr_;
  return result;
}
