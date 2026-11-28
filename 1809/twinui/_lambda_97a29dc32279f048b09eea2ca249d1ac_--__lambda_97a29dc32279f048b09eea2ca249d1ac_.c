/*
 * XREFs of _lambda_97a29dc32279f048b09eea2ca249d1ac_::__lambda_97a29dc32279f048b09eea2ca249d1ac_ @ 0x1802BFA6C
 * Callers:
 *     _NotesManager::_WaitForWindowReadyForPresentation_::_1_::dtor$5 @ 0x1802E398B (_NotesManager--_WaitForWindowReadyForPresentation_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_97a29dc32279f048b09eea2ca249d1ac_::__lambda_97a29dc32279f048b09eea2ca249d1ac_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 8));
}
