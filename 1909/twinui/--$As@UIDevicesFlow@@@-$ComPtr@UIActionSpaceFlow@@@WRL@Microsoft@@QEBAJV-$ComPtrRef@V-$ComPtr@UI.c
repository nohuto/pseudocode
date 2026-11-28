/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801949D0
 * Callers:
 *     _lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_::operator() @ 0x1800C07CC (_lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_--operator().c)
 *     _lambda_883db74fa505379b99bcf3e878d9b930_::operator() @ 0x1801954DC (_lambda_883db74fa505379b99bcf3e878d9b930_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
