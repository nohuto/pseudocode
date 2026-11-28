/*
 * XREFs of ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802DA310
 * Callers:
 *     _lambda_da18d0180434a35009e4aa6a53ebf4a8_::operator() @ 0x1802D6110 (_lambda_da18d0180434a35009e4aa6a53ebf4a8_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this)
{
  _RTL_SRWLOCK *v2; // rbx

  v2 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v2);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(this, 0LL);
}
