/*
 * XREFs of ?AppendChild@StringFeedbackItem@Feedback@Internal@Windows@@QEAAJPEAV1234@@Z @ 0x180228CE4
 * Callers:
 *     ?TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationTreeWalker@@@WRL@Microsoft@@V?$ComPtr@UIUIAutomationCacheRequest@@@67@V?$ComPtr@UIUIAutomationElement@@@67@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@@Z @ 0x180224268 (-TraverseUIATree@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationTreeWalker@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CB3C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@5678@@Z @ 0x18021AD94 (--$Make@V-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x18021D400 (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::AppendChild(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct Windows::Internal::Feedback::StringFeedbackItem *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rcx
  unsigned int v6; // esi
  int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 176);
  v3 = *((_QWORD *)this + 22);
  if ( !v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease(v2);
    *v2 = 0LL;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *> const &,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::permission>(&v12);
    v5 = v12;
    v6 = -2147024882;
    v7 = (v12 != 0) - 1;
    if ( v12 )
    {
      v6 = 0;
      v5 = 0LL;
      *v2 = v12;
    }
    if ( v5 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( v7 == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)v6);
      return v6;
    }
    v3 = *v2;
  }
  v9 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::InsertAtInternal(
         v3,
         0,
         (__int64)a2,
         1);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
