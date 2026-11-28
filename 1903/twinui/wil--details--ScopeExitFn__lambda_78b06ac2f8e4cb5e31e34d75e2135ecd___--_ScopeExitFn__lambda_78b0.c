/*
 * XREFs of wil::details::ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___::_ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___ @ 0x180132A7C
 * Callers:
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$8 @ 0x1801340A7 (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator() @ 0x180134254 (_lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___::_ScopeExitFn__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::operator()();
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 8));
}
