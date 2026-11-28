/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1800A2BEC
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800A2A94 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800A2CD8 (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1800A2D3C (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
        CSourceViewSizePreference **result,
        APPLICATION_VIEW_SIZE_PREFERENCE *<args_0>,
        const unsigned __int16 **<args_1>,
        HWND__ **<args_2>,
        IUnknown **<args_3>)
{
  CSourceViewSizePreference *v9; // rax
  CLaunchToMonitor *v10; // rax
  HWND__ *v11; // r9
  CSourceViewSizePreference *ptr; // rbx
  int v13; // edi
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CSourceViewSizePreference *)operator new(0x90uLL, &std::nothrow);
  object.ptr_ = v9;
  if ( v9 )
  {
    CSourceViewSizePreference::CSourceViewSizePreference(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((Microsoft::WRL::ComPtr<CLaunchToMonitor> *)&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v13 = CSourceViewSizePreference::RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>, v11, *<args_3>);
    if ( v13 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
