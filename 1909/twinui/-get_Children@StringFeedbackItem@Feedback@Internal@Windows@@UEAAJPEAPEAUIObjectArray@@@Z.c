/*
 * XREFs of ?get_Children@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180242A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@123@EAAJPEAPEAU?$IVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@3@@ZPEAPEAUIObjectArray@@@Z @ 0x18023D278 (--$_DelegateTo@VStringFeedbackItem@Feedback@Internal@Windows@@@StringFeedbackItem@Feedback@Inter.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Children(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        struct IObjectArray **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo<Windows::Internal::Feedback::StringFeedbackItem>(
         (__int64)this - 16,
         (__int64)a2,
         (__int64 *)a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
