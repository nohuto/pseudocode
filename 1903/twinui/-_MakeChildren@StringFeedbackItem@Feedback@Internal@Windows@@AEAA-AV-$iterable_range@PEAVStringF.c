/*
 * XREFs of ?_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@@Z @ 0x18024385C
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802424E8 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023E43C (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180241E0C (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180242D00.c)
 */

// Hidden C++ exception states: #wind=2
wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *__fastcall Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy> *result,
        const std::unique_ptr<IUISearchContext const > *searchContext)
{
  const std::shared_ptr<IUIElementSnapshot const > *v5; // rbx
  const std::shared_ptr<IUIElementSnapshot const > *v6; // rdi
  HRESULT v7; // eax
  Windows::Internal::Feedback::StringFeedbackItem *ptr; // rcx
  const std::shared_ptr<IUIElementSnapshot const > *v9; // rbx
  const std::shared_ptr<IUIElementSnapshot const > *v10; // rdi
  std::_Ref_count_base *Rep; // rcx
  const std::shared_ptr<IUIElementSnapshot const > *v13; // [rsp+28h] [rbp-18h] BYREF
  const std::shared_ptr<IUIElementSnapshot const > *v14; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy v16; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedbackItem> childItem; // [rsp+70h] [rbp+30h] BYREF

  searchContext->_Myptr->GetChildren(
    searchContext->_Myptr,
    (std::vector<std::shared_ptr<IUIElementSnapshot const >> *)&v13,
    &this->m_elementSnapshot);
  v5 = v13;
  v6 = v14;
  while ( v5 != v6 )
  {
    v16 = LazyFetch;
    wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
      &childItem,
      &this->m_processSnapshot,
      v5,
      &v16);
    v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::InsertAtInternal(
           this->m_children.ptr_,
           0,
           childItem.ptr_,
           1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x22Bu,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        v7);
      break;
    }
    ptr = childItem.ptr_;
    if ( childItem.ptr_ )
    {
      childItem.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(ptr);
    }
    ++v5;
  }
  v9 = v13;
  if ( v13 )
  {
    v10 = v14;
    if ( v13 != v14 )
    {
      do
      {
        Rep = v9->_Rep;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        ++v9;
      }
      while ( v9 != v10 );
      v9 = v13;
    }
    operator delete((void *)v9);
  }
  result->m_iterable = (Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *> *)((__int64)&this->m_children.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase> & -(__int64)(this->m_children.ptr_ != 0LL));
  return result;
}
