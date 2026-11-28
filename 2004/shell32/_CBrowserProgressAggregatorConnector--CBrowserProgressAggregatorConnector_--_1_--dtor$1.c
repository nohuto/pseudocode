/*
 * XREFs of _CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector_::_1_::dtor$1 @ 0x180139A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 96LL),
    a2,
    a3,
    a4);
}
