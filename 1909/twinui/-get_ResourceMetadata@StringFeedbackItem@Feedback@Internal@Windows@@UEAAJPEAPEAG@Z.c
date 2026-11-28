/*
 * XREFs of ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180242398 (-_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPE.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        OLECHAR **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo(
         (__int64)this - 16,
          Windows::Internal::Feedback::IStringFeedbackItem::`vcall'{128,{flat}},
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DC,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
