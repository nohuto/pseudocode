/*
 * XREFs of ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180244400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180243688 (-_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPE.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        wchar_t **value)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo(
         (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
         (__int64 (__fastcall *)(Windows::Internal::Feedback::StringFeedbackItem *)) Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{128,{flat}},
         value);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1DCu, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v2);
  return v3;
}
