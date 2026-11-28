/*
 * XREFs of ?QueryInterface@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackBroker::QueryInterface(
           (Windows::Internal::Feedback::InternalFeedbackBroker *)(a1 - 8),
           a2,
           a3);
}
