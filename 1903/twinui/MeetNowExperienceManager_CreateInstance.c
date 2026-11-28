/*
 * XREFs of MeetNowExperienceManager_CreateInstance @ 0x1800B9FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MeetNowExperienceManager_CreateInstance(IServiceProvider *psp, IInspectable **result)
{
  int Instance; // eax
  unsigned int v5; // ebx
  ICompositeExperienceManagerFactory *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ICompositeExperienceManagerFactory> factory; // [rsp+50h] [rbp+18h] BYREF

  *result = 0LL;
  factory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  Instance = CoCreateInstance(
               &GUID_95b4aba8_6d5b_4f99_9a9d_4a5ef4c75afd,
               0LL,
               0x17u,
               &GUID_6114579d_0b09_4fb0_8b9d_a7e30b3fcde8,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    object.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&object);
    v7 = ptr->GetExperienceManager(ptr, L"Windows.Internal.ShellExperience.MeetNow", psp, &object.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&object);
      v5 = 0;
      *result = object.ptr_;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x1F1u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&object);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1EEu, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&factory);
  return v5;
}
