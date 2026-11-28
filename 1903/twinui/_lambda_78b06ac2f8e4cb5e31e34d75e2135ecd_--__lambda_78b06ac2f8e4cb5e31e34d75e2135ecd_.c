/*
 * XREFs of _lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_ @ 0x180132810
 * Callers:
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$7 @ 0x18013409B (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_::__lambda_78b06ac2f8e4cb5e31e34d75e2135ecd_(
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *a1)
{
  std::_Ref_count_base *ptr; // rcx

  ptr = (std::_Ref_count_base *)a1[3].ptr_;
  if ( ptr )
    std::_Ref_count_base::_Decref(ptr);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
