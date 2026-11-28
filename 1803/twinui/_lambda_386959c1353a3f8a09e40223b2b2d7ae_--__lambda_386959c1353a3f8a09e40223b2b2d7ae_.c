/*
 * XREFs of _lambda_386959c1353a3f8a09e40223b2b2d7ae_::__lambda_386959c1353a3f8a09e40223b2b2d7ae_ @ 0x1800BB4BC
 * Callers:
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$7 @ 0x1800BD24A (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_386959c1353a3f8a09e40223b2b2d7ae_::__lambda_386959c1353a3f8a09e40223b2b2d7ae_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
