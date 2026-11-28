/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FA778
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs_IShellItemArray_____ptr64_unsigned_short_const_____ptr64__::_1_::dtor$2 @ 0x18012A49D (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_Windows--Ap_ea_18012A49D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
