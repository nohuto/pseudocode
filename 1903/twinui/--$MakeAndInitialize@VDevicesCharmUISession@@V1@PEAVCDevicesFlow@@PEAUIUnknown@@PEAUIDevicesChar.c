/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@$$QEAPEAUIDevicesCharmSqmWriter@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x18038F958
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803921D0 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0DevicesCharmUISession@@QEAA@XZ @ 0x180390468 (--0DevicesCharmUISession@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@@Z @ 0x180391C30 (-RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@PEAUIDevices.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,IDevicesCharmSqmWriter *,enum DEVICESFLOW_FLAGS &>(
        DevicesCharmUISession **result,
        CDevicesFlow **<args_0>,
        IUnknown **<args_1>,
        IDevicesCharmSqmWriter **<args_2>,
        DEVICESFLOW_FLAGS *<args_3>)
{
  DevicesCharmUISession *v9; // rax
  int v10; // edi
  DevicesCharmUISession *v11; // rax
  DevicesCharmUISession *v12; // rbx
  IDevicesCharmSqmWriter *v13; // r9
  IUnknown *v14; // r8
  Microsoft::WRL::ComPtr<DevicesCharmUISession> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (DevicesCharmUISession *)operator new(0x60uLL, &std::nothrow);
  if ( v9 )
  {
    DevicesCharmUISession::DevicesCharmUISession(v9);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v10 = DevicesCharmUISession::RuntimeClassInitialize(v11, *<args_0>, v14, v13, *<args_3>);
    if ( v10 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *result = v12;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
