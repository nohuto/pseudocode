/*
 * XREFs of ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x180297B40
 * Callers:
 *     _CPickerController::GetCachedView_::_1_::dtor$0 @ 0x180304997 (_CPickerController--GetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::InvalidateLocation_::_1_::dtor$0 @ 0x1803061A8 (_CPickerController--InvalidateLocation_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$0 @ 0x180307C42 (_CPickerController--SetCachedView_--_1_--dtor$0.c)
 *     _CPickerController::SetCachedView_::_1_::dtor$1 @ 0x180307C4E (_CPickerController--SetCachedView_--_1_--dtor$1.c)
 *     _CPickerController::v_GetCorrespondingShellView_::_1_::dtor$1 @ 0x18030B7FE (_CPickerController--v_GetCorrespondingShellView_--_1_--dtor$1.c)
 *     _CWaitForApplications::AddWaitHandle_::_1_::dtor$2 @ 0x180325E91 (_CWaitForApplications--AddWaitHandle_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY(
        CPickerController::SHELL_VIEW_CACHE_ENTRY *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
