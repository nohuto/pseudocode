/*
 * XREFs of ??1?$VectorRangeNoThrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x180219274
 * Callers:
 *     _PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor$4 @ 0x180219CD0 (_PublicShellFeedbackBroker--GetInstalledLegacyApps_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::~VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
