/*
 * XREFs of ?GetMany@?$IIterator_impl@U?$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStringFeedbackItem@Feedback@Internal@4@PEAI@Z @ 0x180240760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1>::GetMany(
        Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1> *this,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>,Windows::Internal::Feedback::IResourceMapperResult *>(
           this,
           capacity,
           value,
           actual);
}
