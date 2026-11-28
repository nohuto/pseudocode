/*
 * XREFs of pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_scalar_deleting_destructor_ @ 0x180062BA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_ @ 0x1801420C4 (_lambda_9e97c7f183c14d5d1fd709d10b418904_--__lambda_9e97c7f183c14d5d1fd709d10b418904_.c)
 */

_QWORD *__fastcall pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_(a1 + 5);
  *a1 = &pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
