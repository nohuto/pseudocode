/*
 * XREFs of ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18015AE60
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015FAE8 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *__fastcall CCachedLaunchUriRequest::GetParentLifetime(
        CCachedLaunchUriRequest *this,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *result)
{
  int Instance; // eax
  IUnknown *ptr; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> unkRtb; // [rsp+50h] [rbp+8h] BYREF

  unkRtb.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&unkRtb);
  Instance = CoCreateInstance(
               &CLSID_RuntimeBroker,
               0LL,
               4u,
               &GUID_00000000_0000_0000_c000_000000000046,
               (LPVOID *)&unkRtb.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x159u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Instance);
    __debugbreak();
  }
  ptr = unkRtb.ptr_;
  unkRtb.ptr_ = 0LL;
  result->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(result);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&unkRtb);
  return result;
}
