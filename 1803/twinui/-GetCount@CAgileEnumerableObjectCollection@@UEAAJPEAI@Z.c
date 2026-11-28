/*
 * XREFs of ?GetCount@CAgileEnumerableObjectCollection@@UEAAJPEAI@Z @ 0x1801C2150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileEnumerableObjectCollection::GetCount(CAgileEnumerableObjectCollection *this, unsigned int *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::get_Size(
           *((_QWORD *)this + 6),
           a2);
}
