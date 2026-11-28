/*
 * XREFs of _CItemHandlerCache::CItemHandlerCache_::_1_::dtor$0 @ 0x1803BEE89
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemHandlerCache::CItemHandlerCache_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)(*(_QWORD *)(a2 + 64) + 16LL),
    a2,
    a3,
    a4);
}
