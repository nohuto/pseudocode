/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x1801192B0
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18037C2D0 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_18037C2D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800A2CD8 (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1800A2D3C (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
        CSourceViewSizePreference **result,
        APPLICATION_VIEW_SIZE_PREFERENCE *<args_0>,
        const wchar_t **<args_1>,
        HWND__ **<args_2>)
{
  CSourceViewSizePreference *v8; // rax
  int v9; // edi
  CLaunchToMonitor *v10; // rax
  HWND__ *v11; // r9
  CSourceViewSizePreference *ptr; // rbx
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x90uLL, &std::nothrow);
  if ( v8 )
  {
    CSourceViewSizePreference::CSourceViewSizePreference(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((Microsoft::WRL::ComPtr<CLaunchToMonitor> *)&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v9 = CSourceViewSizePreference::RuntimeClassInitialize(object.ptr_, *<args_0>, *<args_1>, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
