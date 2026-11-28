/*
 * XREFs of _lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_ @ 0x180142E44
 * Callers:
 *     pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_scalar_deleting_destructor_ @ 0x180063090 (pplx--details--_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___--_scalar_d.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$1 @ 0x180144B55 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$1.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800D7FD4 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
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
