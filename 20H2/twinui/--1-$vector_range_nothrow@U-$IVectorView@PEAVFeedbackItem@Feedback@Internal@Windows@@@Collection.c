/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x18021FEDC
 * Callers:
 *     _PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor$4 @ 0x180220909 (_PublicShellFeedbackBroker--GetInstalledLegacyApps_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
