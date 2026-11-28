/*
 * XREFs of ?get_ResourceMapperData@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802443C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023E4B8 (--$_DelegateTo@VResourceMapperResult@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Int.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMapperData(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        IObjectArray **results)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo<Windows::Internal::Feedback::ResourceMapperResult>(
         (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16),
         (Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::ResourceMapperResult *> *)results,
         results);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1FAu, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v2);
  return v3;
}
