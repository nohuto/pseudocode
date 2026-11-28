/*
 * XREFs of ??1?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18012AC34
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedEventArgs_CMarshalInterfaceOnce_IShellItemArray__&___ptr64_unsigned_short_const_____ptr64_unsigned_short_(&___ptr64)[65]_unsigned_short_const_____ptr64__::_1_::dtor$2 @ 0x18012A3A1 (_Microsoft--WRL--Details--MakeAndInitialize_CFileActivatedEventArgs_CFileActivatedE_ea_18012A3A1.c)
 *     __lambda_cd277c64423834124fa84d4c84eebd72_::operator()_::_1_::dtor$0 @ 0x18012AF1C (__lambda_cd277c64423834124fa84d4c84eebd72_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::~ComPtr<CFileActivatedEventArgs>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(a1);
}
