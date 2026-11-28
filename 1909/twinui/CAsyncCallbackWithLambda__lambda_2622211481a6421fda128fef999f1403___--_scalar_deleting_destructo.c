/*
 * XREFs of CAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___::_scalar_deleting_destructor_ @ 0x18000C040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x18006E37C (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
