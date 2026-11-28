/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAAPEAXI@Z @ 0x180154A50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_ @ 0x180153AB0 (_lambda_9e97c7f183c14d5d1fd709d10b418904_--__lambda_9e97c7f183c14d5d1fd709d10b418904_.c)
 */

pplx::details::_RefCounterBase **__fastcall pplx::details::_CancellationTokenCallback<_lambda_9e97c7f183c14d5d1fd709d10b418904_>::`vector deleting destructor'(
        pplx::details::_RefCounterBase **a1,
        char a2)
{
  lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_(a1 + 5);
  *a1 = (pplx::details::_RefCounterBase *)&pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
