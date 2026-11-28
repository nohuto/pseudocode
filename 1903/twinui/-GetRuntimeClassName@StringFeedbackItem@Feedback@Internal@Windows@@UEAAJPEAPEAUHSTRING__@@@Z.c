/*
 * XREFs of ?GetRuntimeClassName@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802411E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::StringFeedbackItem::GetRuntimeClassName(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Feedback.StringFeedbackItem", 0x2Cu, runtimeName);
}
