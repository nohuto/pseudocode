/*
 * XREFs of ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801CDAC0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopThumbnail_tagSIZE_const_____ptr64_&___ptr64_tagRECT_const_&___ptr64_HWND_______ptr64_&___ptr64_IDCompThumbnailParent_____ptr64_&___ptr64_ISwitchThumbnailDeviceManager_____ptr64_&___ptr64_ISwitchThumbnailFactory_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x1801CBE6C (_Microsoft--WRL--Details--MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVir_ea_1801CBE6C.c)
 *     _CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801CF1CB (_CDCompVirtualDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(a1);
}
