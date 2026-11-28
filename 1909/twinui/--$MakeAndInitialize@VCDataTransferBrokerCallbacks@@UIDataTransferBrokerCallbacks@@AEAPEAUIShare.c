/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1803873E8
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x180386A70 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x1803876E0 (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CDataTransferBrokerCallbacks *v4; // rax
  unsigned int v5; // edi
  CDataTransferBrokerCallbacks *v6; // rax
  __int64 v7; // rdi
  CDataTransferBrokerCallbacks *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
    v7 = *a2;
    v8 = v6;
    if ( *((_QWORD *)v6 + 17) != v7 )
    {
      v10 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v10 = *((_QWORD *)v8 + 17);
      *((_QWORD *)v8 + 17) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v5 = (**(__int64 (__fastcall ***)(CDataTransferBrokerCallbacks *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           a1);
    (*(void (__fastcall **)(CDataTransferBrokerCallbacks *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
