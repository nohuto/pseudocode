/*
 * XREFs of ?GetRuntimeClassName@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::StringFeedbackItem::GetRuntimeClassName(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Feedback.StringFeedbackItem", 0x2Cu, a2);
}
