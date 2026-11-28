/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180069370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x18005F008 (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
