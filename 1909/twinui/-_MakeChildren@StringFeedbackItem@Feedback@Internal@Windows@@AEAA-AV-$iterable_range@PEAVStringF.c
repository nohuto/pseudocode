/*
 * XREFs of ?_MakeChildren@StringFeedbackItem@Feedback@Internal@Windows@@AEAA?AV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@std@@@Z @ 0x18024256C
 * Callers:
 *     ?MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@9@@Z @ 0x1802411E4 (-MakeTopDown@StringFeedbackItem@Feedback@Internal@Windows@@SA-AV-$ComPtr@UIStringFeedbackItem@Fe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023D0CC (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180240AAC (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180241A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180241A00.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Windows::Internal::Feedback::StringFeedbackItem::_MakeChildren(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  std::_Ref_count_base *v11; // rcx
  _QWORD *v13; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD **, __int64))(*(_QWORD *)*a3 + 24LL))(*a3, &v13, a1 + 88);
  v5 = (__int64)v13;
  v6 = v14;
  while ( (_QWORD *)v5 != v6 )
  {
    v16 = 0;
    wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
      &v17,
      a1 + 72,
      v5,
      &v16);
    v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::InsertAtInternal(
           *(_QWORD *)(a1 + 104),
           0,
           v17,
           1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x22B,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)(unsigned int)v7);
      break;
    }
    v8 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v8);
    }
    v5 += 16LL;
  }
  v9 = v13;
  if ( v13 )
  {
    v10 = v14;
    if ( v13 != v14 )
    {
      do
      {
        v11 = (std::_Ref_count_base *)v9[1];
        if ( v11 )
          std::_Ref_count_base::_Decref(v11);
        v9 += 2;
      }
      while ( v9 != v10 );
      v9 = v13;
    }
    operator delete(v9);
  }
  *a2 = (*(_QWORD *)(a1 + 104) + 16LL) & -(__int64)(*(_QWORD *)(a1 + 104) != 0LL);
  return a2;
}
