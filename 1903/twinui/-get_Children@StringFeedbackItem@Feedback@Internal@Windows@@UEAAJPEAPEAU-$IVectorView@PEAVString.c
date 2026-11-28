/*
 * XREFs of ?get_Children@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180243D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetView@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x1802412D0 (-GetView@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Children(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1> **items)
{
  HRESULT View; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  View = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::GetView(
           this->m_children.ptr_,
           items);
  v3 = View;
  if ( View < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x186u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
      View);
  return v3;
}
