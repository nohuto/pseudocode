/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____::_1_::catch$0 @ 0x1802C6B97
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *i; // rbx

  for ( i = *(Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)(a2 + 88);
        i != *(Microsoft::WRL::ComPtr<IImmersiveWindowManager> **)(a2 + 80);
        ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  }
  throw;
}
