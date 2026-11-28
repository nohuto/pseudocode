/*
 * XREFs of wil::details::ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___::_ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___ @ 0x18017DD8C
 * Callers:
 *     __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::dtor$8 @ 0x18017ED27 (__lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_97ea8d4723cff0b60922506e45a66328_::operator() @ 0x18017DF74 (_lambda_97ea8d4723cff0b60922506e45a66328_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___::_ScopeExitFn__lambda_97ea8d4723cff0b60922506e45a66328___(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_97ea8d4723cff0b60922506e45a66328_::operator()();
  }
  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
