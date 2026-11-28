/*
 * XREFs of PeopleBarFlyoutExperienceManager_CreateInstance @ 0x1800167B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PeopleBarFlyoutExperienceManager_CreateInstance(
        IServiceProvider *serviceProvider,
        IInspectable **result)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IIndividualExperienceManagerFactory *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> manager; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IIndividualExperienceManagerFactory> factory; // [rsp+50h] [rbp+18h] BYREF

  *result = 0LL;
  factory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Instance = CoCreateInstance(
               &GUID_c2303761_3d88_4ba0_9d05_d2c03ae8fc02,
               0LL,
               0x17u,
               &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x196u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", Instance);
  }
  else
  {
    manager.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
    v7 = ptr->GetExperienceManager(ptr, serviceProvider, &manager.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x199u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v7);
    }
    else
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&manager);
      v5 = 0;
      *result = manager.ptr_;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&manager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v5;
}
