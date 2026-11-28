/*
 * XREFs of _Microsoft::WRL::Details::MakeAndInitialize_CApplicationTileInformation_IUnknown__::_1_::dtor$1 @ 0x180401D61
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800DE690 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAndInitialize_CApplicationTileInformation_IUnknown__::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 64),
    *(_QWORD *)(a2 + 48),
    a3,
    a4);
}
