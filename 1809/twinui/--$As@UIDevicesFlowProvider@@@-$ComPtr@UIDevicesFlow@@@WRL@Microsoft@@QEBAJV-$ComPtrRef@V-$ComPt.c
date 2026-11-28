/*
 * XREFs of ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18043CC10
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18043D2F0 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x180442AE0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180442D3C (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_2f9d0040_3b91_4ca6_937a_02bdf036be95,
           a2);
}
