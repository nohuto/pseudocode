/*
 * XREFs of ??_G?$_CancellationTokenCallback@V_lambda_70fab0f4e2f248101cdff795102251bf_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800CDEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x180062B64 (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback<_lambda_70fab0f4e2f248101cdff795102251bf_>::`scalar deleting destructor'(
        Concurrency::details::_CancellationTokenRegistration *Block,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
