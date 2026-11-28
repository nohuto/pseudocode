/*
 * XREFs of ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180093784
 * Callers:
 *     ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093924 (-CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarge.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x180093888 (-RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
        IUnknown **result,
        IDCompositionDesktopDevicePartner **<args_0>,
        IDCompositionTarget **<args_1>,
        DCOMPOSITION_BITMAP_INTERPOLATION_MODE *<args_2>)
{
  CDCompRootThumbnail *v8; // rax
  CDCompRootThumbnail *v9; // rbx
  int v10; // edi

  *result = 0LL;
  v8 = (CDCompRootThumbnail *)operator new(0x20uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8->__vftable = (CDCompRootThumbnail_vtbl *)CDCompThumbnailBase::`vftable';
    v8->_spVisual.ptr_ = 0LL;
    v8->refcount_ = 1;
    v8->__vftable = (CDCompRootThumbnail_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    v9->__vftable = (CDCompRootThumbnail_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::`vftable';
    v10 = CDCompRootThumbnail::RuntimeClassInitialize(v9, *<args_0>, *<args_1>, *<args_2>);
    if ( v10 >= 0 )
      v10 = v9->QueryInterface(v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v9 )
      v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
