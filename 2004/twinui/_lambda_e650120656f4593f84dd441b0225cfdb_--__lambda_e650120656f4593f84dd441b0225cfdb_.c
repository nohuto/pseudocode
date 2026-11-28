/*
 * XREFs of _lambda_e650120656f4593f84dd441b0225cfdb_::__lambda_e650120656f4593f84dd441b0225cfdb_ @ 0x1801328E4
 * Callers:
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$7 @ 0x180134676 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_e650120656f4593f84dd441b0225cfdb_::__lambda_e650120656f4593f84dd441b0225cfdb_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
