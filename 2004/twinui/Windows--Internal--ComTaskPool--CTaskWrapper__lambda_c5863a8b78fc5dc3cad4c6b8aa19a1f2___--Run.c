/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___::Run @ 0x1803D66E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _lambda_55e8587470a36b29692071d98d8a16b9_::operator() @ 0x1803D5EA8 (_lambda_55e8587470a36b29692071d98d8a16b9_--operator().c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 96LL);
  AcquireSRWLockExclusive(v2);
  v3 = v2;
  lambda_55e8587470a36b29692071d98d8a16b9_::operator()(a1 + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
