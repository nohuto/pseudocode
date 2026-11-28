/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D6D50
 * Callers:
 *     __lambda_d5f1273ee9c86bf82d7099571685a6c0_::operator()_::_1_::dtor$0 @ 0x18005B056 (__lambda_d5f1273ee9c86bf82d7099571685a6c0_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolActivatedEventArgs_CMarshalInterfaceOnce_Windows::Foundation::IUriRuntimeClass__&___ptr64__::_1_::dtor$2 @ 0x1801D5F8A (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolAc_ea_1801D5F8A.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
