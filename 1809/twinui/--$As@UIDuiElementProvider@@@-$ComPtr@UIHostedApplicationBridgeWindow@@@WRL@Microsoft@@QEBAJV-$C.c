/*
 * XREFs of ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F8180
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1800F97A8 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
           a2);
}
