/*
 * XREFs of ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803A7C44
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1803A8020 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDataTransferBroker_CreateInstance(HWND__ *hwnd, IDataTransferBroker **ppDataTransferBroker)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<ISharePlatformHost> spSharePlatformHost; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+58h] [rbp+20h] BYREF

  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceProvider.ptr_);
  if ( Instance >= 0 )
  {
    spSharePlatformHost.ptr_ = 0LL;
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharePlatformHost);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_SharePlatformHost,
                 &GUID_af0e2761_cba5_42d2_916e_e77f4680a58c,
                 (void **)&spSharePlatformHost.ptr_);
    if ( Instance >= 0 )
      Instance = spSharePlatformHost.ptr_->CreateDataTransferBroker(
                   spSharePlatformHost.ptr_,
                   hwnd,
                   ppDataTransferBroker);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSharePlatformHost);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  return (unsigned int)Instance;
}
