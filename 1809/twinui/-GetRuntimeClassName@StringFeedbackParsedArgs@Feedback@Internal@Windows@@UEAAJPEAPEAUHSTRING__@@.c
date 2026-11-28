/*
 * XREFs of ?GetRuntimeClassName@StringFeedbackParsedArgs@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021CF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::StringFeedbackParsedArgs::GetRuntimeClassName(
        Windows::Internal::Feedback::StringFeedbackParsedArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Feedback.StringFeedbackParsedArgs", 0x32u, a2);
}
