/*
 * XREFs of _CControlPanelTasks::CControlPanelTasks_::_1_::dtor$0 @ 0x18013CCB6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelTasks::CControlPanelTasks_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(*(LPWSTR *)(a2 + 64), a2, a3, a4);
}
