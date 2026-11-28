/*
 * XREFs of _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_ @ 0x180049A50
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x18004A0EC (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 */

__int64 __fastcall lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_(
        _WNF_STATE_NAME __p1,
        unsigned int changeStamp,
        _WNF_TYPE_ID *__p3,
        char *callbackContext)
{
  if ( changeStamp )
    wistd::function<void (void)>::operator()((wistd::function<void __cdecl(void)> *)(callbackContext + 16));
  return 0LL;
}
