/*
 * XREFs of Concurrency::details::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___ @ 0x1800CCFF0
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x1800CF95C (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 * Callees:
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x180062708 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___::_CancellationTokenCallback__lambda_be3e5d9dce35d2c8dbfa8485373731d5___(
        Concurrency::details::_CancellationTokenRegistration *a1,
        _QWORD *a2)
{
  __int64 v4; // rax

  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(a1);
  *(_QWORD *)a1 = &off_1801FC270;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  v4 = a2[1];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
  *((_QWORD *)a1 + 24) = *a2;
  *((_QWORD *)a1 + 25) = a2[1];
  return a1;
}
