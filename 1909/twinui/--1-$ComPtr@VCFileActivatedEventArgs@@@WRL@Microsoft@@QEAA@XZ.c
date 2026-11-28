/*
 * XREFs of ??1?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18014C250
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedEventArgs_CMarshalInterfaceOnce_IShellItemArray__&_unsigned_short_const___unsigned_short_(&)[65]_unsigned_short_const____::_1_::dtor$2 @ 0x18014BA21 (_Microsoft--WRL--Details--MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedE_ea_18014BA21.c)
 *     __lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator()_::_1_::dtor$0 @ 0x18014C538 (__lambda_9bd7be234eea7897eddc9cc6ea5de428_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::~ComPtr<CFileActivatedEventArgs>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(a1);
}
