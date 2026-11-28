/*
 * XREFs of _CBrowserProgressAggregator::CBrowserProgressAggregator_::_1_::dtor$3 @ 0x18013984A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::CBrowserProgressAggregator_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 48) + 160LL),
    a2,
    a3,
    a4);
}
