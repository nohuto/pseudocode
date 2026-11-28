/*
 * XREFs of ?GetMany@?$IVector_impl@U?$AggregateType@PEAVStringFeedbackItem@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStringFeedbackItem@Feedback@Internal@4@PEAI@Z @ 0x180240770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1>::GetMany(
        Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Internal::Feedback::IStringFeedbackItem *>,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Internal::Feedback::IResourceMapperResult *>,1>,Windows::Internal::Feedback::IResourceMapperResult *>(
           this,
           startIndex,
           capacity,
           value,
           actual);
}
