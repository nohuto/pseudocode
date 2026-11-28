/*
 * XREFs of ?MakeBottomUp@StringFeedbackItem@Feedback@Internal@Windows@@SA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@9@_N@Z @ 0x180240F20
 * Callers:
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023EB5C (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@6@W4ResourceMapperDataPolicy@1234@@wil@@YA?AV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@$$QEAW4ResourceMapperDataPolicy@StringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18023D0CC (--$MakeOrThrow@VStringFeedbackItem@Feedback@Internal@Windows@@AEBV-$shared_ptr@$$CBVIUIProcessSn.c)
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180240AAC (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180241A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180241A00.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Windows::Internal::Feedback::StringFeedbackItem::MakeBottomUp(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        char a4)
{
  int v7; // eax
  __int64 v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-20h]
  char v19[8]; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v22; // [rsp+80h] [rbp+20h] BYREF
  int v23; // [rsp+84h] [rbp+24h]
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+38h] BYREF

  v23 = HIDWORD(a1);
  v16 = -2LL;
  v25 = 0;
  v22 = 0;
  if ( a4 )
  {
    v25 = 1;
    v22 = 2;
  }
  wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
    &v14,
    a2,
    (__int64)a3,
    &v25);
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a3 + 80LL))(*a3, &v17);
  while ( v17 )
  {
    wil::MakeOrThrow<Windows::Internal::Feedback::StringFeedbackItem,std::shared_ptr<IUIProcessSnapshot const> const &,std::shared_ptr<IUIElementSnapshot const> const &,enum Windows::Internal::Feedback::StringFeedbackItem::ResourceMapperDataPolicy>(
      &v24,
      a2,
      (__int64)&v17,
      &v22);
    v7 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::InsertAtInternal(
           *(_QWORD *)(v24 + 104),
           0,
           v14,
           1);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    v8 = v24;
    if ( v14 != v24 )
    {
      v15 = v24;
      if ( v24 )
      {
        v9 = *(_QWORD *)(v24 + 64);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 64), v9 + 1, v9);
            if ( v10 != v9 )
              continue;
          }
          goto LABEL_14;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v9 + 16),
          (volatile int *)v8);
LABEL_14:
        v8 = v24;
      }
      v11 = v14;
      v14 = v15;
      if ( v11 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v11);
        v8 = v24;
      }
    }
    if ( v8 )
    {
      v24 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v8);
    }
    v12 = (__int64 *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 80LL))(v17, v19);
    std::shared_ptr<StringFeedbackEngineInternal>::operator=(&v17, v12);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
  }
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  *a1 = v14;
  return a1;
}
