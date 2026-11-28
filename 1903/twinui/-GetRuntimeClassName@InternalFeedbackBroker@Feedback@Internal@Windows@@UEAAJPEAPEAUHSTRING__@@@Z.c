/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022DC10
 * Callers:
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1610 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1620 (-GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, runtimeName);
}
