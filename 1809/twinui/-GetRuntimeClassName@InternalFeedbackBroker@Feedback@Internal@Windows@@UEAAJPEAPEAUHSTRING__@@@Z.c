/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180213FF0
 * Callers:
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BAF10 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BAF20 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@.c)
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
