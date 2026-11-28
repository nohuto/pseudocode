/*
 * XREFs of wil::details::ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___::_ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___ @ 0x1800BB708
 * Callers:
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$8 @ 0x1800BD256 (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _lambda_386959c1353a3f8a09e40223b2b2d7ae_::operator() @ 0x1800BBC80 (_lambda_386959c1353a3f8a09e40223b2b2d7ae_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___::_ScopeExitFn__lambda_386959c1353a3f8a09e40223b2b2d7ae___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_386959c1353a3f8a09e40223b2b2d7ae_::operator()();
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
