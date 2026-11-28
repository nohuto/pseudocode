/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x1802485A4
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_706214702ba8e4e5bf3b0c705a271399___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x180248C84 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180248C84.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_02a5b67107c76916fb61c0bd440a6e26_::operator() @ 0x18024D328 (_lambda_02a5b67107c76916fb61c0bd440a6e26_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02a5b67107c76916fb61c0bd440a6e26___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_706214702ba8e4e5bf3b0c705a271399>::()::__l2::<lambda_17fc2dabd803311acd0a5fc425e8fb04> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_02a5b67107c76916fb61c0bd440a6e26> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + **op->actual;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_02a5b67107c76916fb61c0bd440a6e26_::operator()(undo, v9, v8);
  }
  return (unsigned int)v8;
}
