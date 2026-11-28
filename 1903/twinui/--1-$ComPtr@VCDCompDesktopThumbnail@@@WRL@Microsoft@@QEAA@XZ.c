/*
 * XREFs of ??1?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801EB110
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThumbnail_tagSIZE___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2 @ 0x1801EA388 (_Microsoft--WRL--Details--MakeAndInitialize_CDCompDesktopThumbnail_CDCompDesktopThu_ea_1801EA388.c)
 *     _CDCompDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EBB0C (_CDCompDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::~ComPtr<CDCompDesktopThumbnail>(
        Microsoft::WRL::ComPtr<CDCompDesktopThumbnail> *this)
{
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(this);
}
