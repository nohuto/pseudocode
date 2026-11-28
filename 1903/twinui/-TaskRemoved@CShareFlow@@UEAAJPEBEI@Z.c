/*
 * XREFs of ?TaskRemoved@CShareFlow@@UEAAJPEBEI@Z @ 0x1803AAB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShareFlow::TaskRemoved(
        CShareFlow *this,
        const _GUID *pvTaskIdentifier,
        unsigned int cbTaskIdentifier)
{
  HRESULT Instance; // ebx
  IServiceProvider *ptr; // rbx
  IRunningShareManager *v6; // rbx
  Microsoft::WRL::ComPtr<IRunningShareManager> sprsManager; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+38h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+68h] [rbp+28h] BYREF

  if ( cbTaskIdentifier == 16 )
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
      sprsManager.ptr_ = 0LL;
      ptr = spServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprsManager);
      Instance = ptr->QueryService(
                   ptr,
                   (const _GUID *)&SID_RunningShareManager,
                   &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
                   (void **)&sprsManager.ptr_);
      if ( Instance >= 0 )
      {
        spRunningShareEntry.ptr_ = 0LL;
        v6 = sprsManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
        Instance = v6->GetEntry(v6, pvTaskIdentifier, &spRunningShareEntry.ptr_);
        if ( Instance >= 0 )
          Instance = spRunningShareEntry.ptr_->EntryTaskRemoved(spRunningShareEntry.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprsManager);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
