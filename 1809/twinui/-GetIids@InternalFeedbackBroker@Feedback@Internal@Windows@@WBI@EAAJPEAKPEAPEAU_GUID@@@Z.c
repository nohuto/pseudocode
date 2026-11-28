/*
 * XREFs of ?GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800BAEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::GetIids(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 24),
           a2,
           a3);
}
