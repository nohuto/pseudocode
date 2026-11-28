/*
 * XREFs of _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_ @ 0x180133720
 * Callers:
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$7 @ 0x180134F2F (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
