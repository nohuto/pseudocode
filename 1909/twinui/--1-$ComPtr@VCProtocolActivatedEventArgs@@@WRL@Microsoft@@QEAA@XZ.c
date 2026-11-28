/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18011D220
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs_IShellItemArray___unsigned_short_const____::_1_::dtor$2 @ 0x18014BB1D (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_Windows--Ap_ea_18014BB1D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
