/*
 * XREFs of ?get_Name@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180244210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180243688 (-_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPE.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Name(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        wchar_t **value)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo(
         (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
         (__int64 (__fastcall *)(Windows::Internal::Feedback::StringFeedbackItem *)) Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{80,{flat}},
         value);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1BEu, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v2);
  return v3;
}
