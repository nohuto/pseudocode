/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801733A4
 * Callers:
 *     _lambda_b1825c3ed74e416eb2e8cfe772ea42ca_::operator() @ 0x18017408C (_lambda_b1825c3ed74e416eb2e8cfe772ea42ca_--operator().c)
 *     _lambda_3bb4412337b9c5932e4a1cf10e030fd5_::operator() @ 0x180237D18 (_lambda_3bb4412337b9c5932e4a1cf10e030fd5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
