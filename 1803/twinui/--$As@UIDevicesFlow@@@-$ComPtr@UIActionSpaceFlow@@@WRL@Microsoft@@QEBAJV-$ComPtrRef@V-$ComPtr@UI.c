/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180122230
 * Callers:
 *     _lambda_cb39828cc7085dc146d182acdcc45085_::operator() @ 0x180123514 (_lambda_cb39828cc7085dc146d182acdcc45085_--operator().c)
 *     _lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_::operator() @ 0x1801CF78C (_lambda_b0a0aa1c548b7ea9b9ec4e8e1c98aa8d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
