/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801AB094
 * Callers:
 *     __lambda_cd237982e2b981a0563a07b02bddb74d_::operator()_::_1_::dtor$0 @ 0x180070BE6 (__lambda_cd237982e2b981a0563a07b02bddb74d_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolActivatedEventArgs_CMarshalInterfaceOnce_Windows::Foundation::IUriRuntimeClass__&__::_1_::dtor$2 @ 0x1801AA5A2 (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolAc_ea_1801AA5A2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
