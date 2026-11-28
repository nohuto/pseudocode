/*
 * XREFs of ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x18041B770
 * Callers:
 *     GetAppIdFromProgId @ 0x18041BA94 (GetAppIdFromProgId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041B594 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
        HSTRING__ *hstrContractId,
        HSTRING__ *hstrPackageId,
        HSTRING__ *hstrActivatableClassId,
        HSTRING__ **phstrAppUserModelId,
        HSTRING__ **spActivatableClassReg)
{
  int ExtensionRegistration; // ebx
  Windows::Foundation::IExtensionRegistration *ptr; // rbx
  Windows::Foundation::IExeServerActivatableClassRegistration *v11; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> spExtensionRegistration; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> spServerActivatableClassReg; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerRegistration> spExeServerReg; // [rsp+68h] [rbp+38h] BYREF

  *phstrAppUserModelId = 0LL;
  spExtensionRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistration);
  ExtensionRegistration = RoGetExtensionRegistration(
                            hstrContractId,
                            hstrPackageId,
                            hstrActivatableClassId,
                            &spExtensionRegistration);
  if ( ExtensionRegistration >= 0 )
  {
    spActivatableClassReg = 0LL;
    ptr = spExtensionRegistration.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatableClassReg);
    ExtensionRegistration = ptr->get_ActivatableClassRegistration(
                              ptr,
                              (Windows::Foundation::IActivatableClassRegistration **)&spActivatableClassReg);
    if ( ExtensionRegistration >= 0 )
    {
      spServerActivatableClassReg.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
                  (Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration> *)&spActivatableClassReg,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> >)&spServerActivatableClassReg) >= 0 )
      {
        spExeServerReg.ptr_ = 0LL;
        v11 = spServerActivatableClassReg.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExeServerReg);
        ExtensionRegistration = v11->get_ServerRegistration(v11, &spExeServerReg.ptr_);
        if ( ExtensionRegistration >= 0 )
          ExtensionRegistration = spExeServerReg.ptr_->get_AppUserModelId(spExeServerReg.ptr_, phstrAppUserModelId);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExeServerReg);
      }
      else
      {
        ExtensionRegistration = -2147024809;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServerActivatableClassReg);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivatableClassReg);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistration);
  return (unsigned int)ExtensionRegistration;
}
