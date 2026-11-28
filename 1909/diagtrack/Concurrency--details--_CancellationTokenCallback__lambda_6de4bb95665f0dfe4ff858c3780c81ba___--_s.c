/*
 * XREFs of Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_ @ 0x180028430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x180068EC0 (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
