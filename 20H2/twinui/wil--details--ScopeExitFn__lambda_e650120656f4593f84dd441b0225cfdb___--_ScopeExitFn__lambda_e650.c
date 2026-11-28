/*
 * XREFs of wil::details::ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___::_ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___ @ 0x180135340
 * Callers:
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$8 @ 0x180136E62 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_e650120656f4593f84dd441b0225cfdb_::operator() @ 0x180137018 (_lambda_e650120656f4593f84dd441b0225cfdb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___::_ScopeExitFn__lambda_e650120656f4593f84dd441b0225cfdb___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_e650120656f4593f84dd441b0225cfdb_::operator()();
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
