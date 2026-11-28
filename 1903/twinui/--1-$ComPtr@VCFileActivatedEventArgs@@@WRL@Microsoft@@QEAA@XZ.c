/*
 * XREFs of ??1?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18014B4B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedEventArgs_CMarshalInterfaceOnce_IShellItemArray__&_unsigned_short_const___unsigned_short_(&)[65]_unsigned_short_const____::_1_::dtor$2 @ 0x18014AC82 (_Microsoft--WRL--Details--MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedE_ea_18014AC82.c)
 *     __lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator()_::_1_::dtor$0 @ 0x18014B798 (__lambda_9bd7be234eea7897eddc9cc6ea5de428_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::~ComPtr<CFileActivatedEventArgs>(
        Microsoft::WRL::ComPtr<CFileActivatedEventArgs> *this)
{
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(this);
}
