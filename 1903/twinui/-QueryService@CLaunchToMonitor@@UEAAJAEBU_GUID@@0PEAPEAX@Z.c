/*
 * XREFs of ?QueryService@CLaunchToMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLaunchToMonitor::QueryService(
        CLaunchToMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v7; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,CWRLObjectWithGITSite> *v8; // rbx
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v12 = -2LL;
  *ppvObj = 0LL;
  v7 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v7 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( v7 )
  {
    v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,CWRLObjectWithGITSite>;
    v11.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v8->IServiceProvider::IUnknown::__vftable[1].QueryInterface(
      v8,
      &GUID_00000000_0000_0000_c000_000000000046,
      (void **)&v11.ptr_);
    Service = IUnknown_QueryService(v11.ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    return (*(unsigned __int64 (__fastcall **)(HMONITOR__ **, const _GUID *, void **))this[-1]._hMonitor)(
             &this[-1]._hMonitor,
             riid,
             ppvObj);
  }
  return Service;
}
