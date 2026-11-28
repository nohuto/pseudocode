/*
 * XREFs of wil::details::ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___::_ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___ @ 0x18017DDD4
 * Callers:
 *     __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::dtor$3 @ 0x18017ECB2 (__lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_a7200db980514f903faf0c5be2b37ee5_::operator() @ 0x18017DFF0 (_lambda_a7200db980514f903faf0c5be2b37ee5_--operator().c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___::_ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___(
        __int64 a1)
{
  HRESULT result; // eax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = lambda_a7200db980514f903faf0c5be2b37ee5_::operator()();
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
