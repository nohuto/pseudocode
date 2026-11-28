/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_551f9ca1d164ebc7a8842e8be5fd9117___::_scalar_deleting_destructor_ @ 0x1803A3C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AsyncCallbackBase@VCUpdateFilesAsyncVectorViewResult@@@Internal@Windows@@UEAA@XZ @ 0x18009132C (--1-$AsyncCallbackBase@VCUpdateFilesAsyncVectorViewResult@@@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult> *__fastcall CCrashDetector::CLambdaHandler__lambda_551f9ca1d164ebc7a8842e8be5fd9117___::_scalar_deleting_destructor_(
        Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult> *a1,
        char a2)
{
  Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult>::~AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
