/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022C870
 * Callers:
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5A40 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5A50 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, a2);
}
