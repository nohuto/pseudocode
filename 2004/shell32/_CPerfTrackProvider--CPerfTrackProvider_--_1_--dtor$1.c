/*
 * XREFs of _CPerfTrackProvider::CPerfTrackProvider_::_1_::dtor$1 @ 0x18013C6A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPerfTrackProvider::CPerfTrackProvider_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 8LL),
    a2,
    a3,
    a4);
}
