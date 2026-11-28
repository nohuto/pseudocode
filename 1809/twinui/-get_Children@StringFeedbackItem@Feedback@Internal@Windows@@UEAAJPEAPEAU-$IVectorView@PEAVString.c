/*
 * XREFs of ?get_Children@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18022A690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetView@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x18021CF30 (-GetView@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Children(__int64 a1, __int64 *a2)
{
  _DWORD *v2; // rcx
  int View; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD **)(a1 + 176);
  if ( v2 )
  {
    View = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::GetView(
             v2,
             a2);
    v5 = View;
    if ( View < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)(unsigned int)View);
    return v5;
  }
  else
  {
    *a2 = 0LL;
    return 0LL;
  }
}
