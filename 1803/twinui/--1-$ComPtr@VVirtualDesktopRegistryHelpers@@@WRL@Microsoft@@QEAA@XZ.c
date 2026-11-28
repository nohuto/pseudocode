/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180381BE8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistryHelpers__::_1_::dtor$1 @ 0x180381B80 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDe_ea_180381B80.c)
 *     _VirtualDesktopRegistryHelpers_CreateInstance_::_1_::dtor$0 @ 0x1803826DA (_VirtualDesktopRegistryHelpers_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::~ComPtr<VirtualDesktopRegistryHelpers>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::InternalRelease(a1);
}
