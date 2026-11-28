/*
 * XREFs of ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18045F4C8
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045BCA8 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18045EDF0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 */

__int64 __fastcall CProximityShareOperation::RuntimeClassInitialize(
        CProximityShareOperation *this,
        const _GUID *guidId,
        IUnknown *punkDataPackage)
{
  _GUID v3; // xmm0
  int Instance; // ebx
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rbx
  CAgileObjectContainer *v8; // rcx
  IServiceProvider *v9; // rdi
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+58h] [rbp+28h] BYREF

  v3 = *guidId;
  spDataPackage.ptr_ = 0LL;
  this->_guidId = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  Instance = punkDataPackage->QueryInterface(
               punkDataPackage,
               &GUID_61ebf5c7_efea_4346_9554_981d7e198ffe,
               (void **)&spDataPackage);
  if ( Instance >= 0 )
  {
    spServiceProvider.ptr_ = 0LL;
    ptr = spDataPackage.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceProvider);
    Instance = ptr->GetView(ptr, (Windows::ApplicationModel::DataTransfer::IDataPackageView **)&spServiceProvider);
    if ( Instance >= 0 )
    {
      v8 = this->_spAgileDataPackage.ptr_;
      if ( v8 )
      {
        this->_spAgileDataPackage.ptr_ = 0LL;
        CAgileObjectContainer::Release(v8);
      }
      Instance = CAgileObjectContainer::CreateInstance<IUnknown>(punkDataPackage, &this->_spAgileDataPackage.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServiceProvider);
    if ( Instance >= 0 )
    {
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
        v9 = spServiceProvider.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spRunningShareMgr);
        Instance = v9->QueryService(
                     v9,
                     (const _GUID *)&SID_RunningShareManager,
                     &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
                     (void **)&this->_spRunningShareMgr.ptr_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataPackage);
  return (unsigned int)Instance;
}
