/*
 * XREFs of ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801EB11C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopThumbnail_tagSIZE_const___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2 @ 0x1801EA5CF (_Microsoft--WRL--Details--MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVir_ea_1801EA5CF.c)
 *     _CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EBD33 (_CDCompVirtualDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(
        Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> *this)
{
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(this);
}
