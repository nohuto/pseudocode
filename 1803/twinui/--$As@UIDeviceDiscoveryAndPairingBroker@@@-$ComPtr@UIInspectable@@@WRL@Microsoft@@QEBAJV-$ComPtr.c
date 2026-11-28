/*
 * XREFs of ??$As@UIDeviceDiscoveryAndPairingBroker@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDeviceDiscoveryAndPairingBroker@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF194
 * Callers:
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1801D74EC (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x18031060C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<IDeviceDiscoveryAndPairingBroker>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c01664c1_4973_43b5_98eb_1b4af20bcb3a,
           a2);
}
