/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180385110
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopNotification_____ptr64_&___ptr64_IVirtualDesktopForegroundPolicy_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x180384D17 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopM_ea_180384D17.c)
 *     _CVirtualDesktopManager_CreateInstance_::_1_::dtor$0 @ 0x180385590 (_CVirtualDesktopManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopManager>::~ComPtr<CVirtualDesktopManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(a1);
}
