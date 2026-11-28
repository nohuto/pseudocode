/*
 * XREFs of Concurrency::details::_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___::_scalar_deleting_destructor_ @ 0x18005F750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x18005F008 (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback__lambda_c080420080903c962c8bf4da2a88a51e___::_scalar_deleting_destructor_(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
