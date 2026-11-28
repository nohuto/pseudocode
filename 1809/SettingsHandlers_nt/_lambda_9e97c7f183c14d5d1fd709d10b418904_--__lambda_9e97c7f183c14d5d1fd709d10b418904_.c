/*
 * XREFs of _lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_ @ 0x180162898
 * Callers:
 *     ??_E?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAAPEAXI@Z @ 0x180163C20 (--_E-$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAA.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$1 @ 0x18016C289 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$1.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1801196A8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_(
        pplx::details::_RefCounterBase **a1)
{
  pplx::details::_RefCounterBase *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return pplx::details::_RefCounterBase::_Release(v1);
  return result;
}
