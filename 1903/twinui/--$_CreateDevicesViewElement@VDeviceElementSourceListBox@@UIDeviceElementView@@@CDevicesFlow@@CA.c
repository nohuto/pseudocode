/*
 * XREFs of ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x18038FA0C
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803921D0 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(
        IUnknown **ppViewElement)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IDeviceElementView> spViewElement; // [rsp+40h] [rbp+8h] BYREF

  *ppViewElement = 0LL;
  spViewElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewElement);
  Instance = CoCreateInstance(
               &GUID_0e94ca61_50b3_4acd_8276_1a281f3357f3,
               0LL,
               1u,
               &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
               (LPVOID *)&spViewElement.ptr_);
  if ( Instance >= 0 )
    Instance = spViewElement.ptr_->QueryInterface(
                 spViewElement.ptr_,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)ppViewElement);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spViewElement);
  return (unsigned int)Instance;
}
