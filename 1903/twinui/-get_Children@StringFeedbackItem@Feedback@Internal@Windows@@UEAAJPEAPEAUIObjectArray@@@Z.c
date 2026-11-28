/*
 * XREFs of ?get_Children@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180243D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023E5E8 (--$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Inter.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Children(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        IObjectArray **items)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo<Windows::Internal::Feedback::StringFeedbackItem>(
         (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
         (Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::StringFeedbackItem *> *)items,
         items);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1F4u, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v2);
  return v3;
}
