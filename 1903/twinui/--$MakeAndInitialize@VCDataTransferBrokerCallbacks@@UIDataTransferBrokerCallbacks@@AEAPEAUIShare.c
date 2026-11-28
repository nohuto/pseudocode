/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x180388268
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803878F0 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x180388560 (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        IDataTransferBrokerCallbacks **result,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **<args_0>)
{
  CDataTransferBrokerCallbacks *v4; // rax
  unsigned int v5; // edi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v6; // rdi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > **v7; // rax
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > **v8; // rbx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0x148uLL, &std::nothrow);
  if ( v4 )
  {
    CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
    v6 = *<args_0>;
    v8 = v7;
    if ( v7[17] != v6 )
    {
      v10.ptr_ = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v10.ptr_ = v8[17];
      v8[17] = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
    }
    v5 = ((__int64 (__fastcall *)(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **, GUID *, IDataTransferBrokerCallbacks **))(*v8)->__vftable)(
           v8,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           result);
    (*(void (__fastcall **)(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **))&(*v8)->_cRef)(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
