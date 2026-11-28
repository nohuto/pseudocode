/*
 * XREFs of PeopleBarFlyoutExperienceManager_CreateInstance @ 0x18001EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  Instance = CoCreateInstance(
               &GUID_c2303761_3d88_4ba0_9d05_d2c03ae8fc02,
               0LL,
               0x17u,
               &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16Fu,
      "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      Instance);
  }
  else
  {
    manager.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&manager);
    v7 = ptr->GetExperienceManager(ptr, serviceProvider, &manager.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x172u,
        "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v7);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&manager);
      v5 = 0;
      *result = manager.ptr_;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&manager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v5;
}
