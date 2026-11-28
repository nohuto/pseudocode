/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x1802486DC
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_d428f7c8a4b516adeeadefd5633ad28b___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x180249174 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180249174.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator() @ 0x18024D4F8 (_lambda_87b94cae8472a6af671a98fd44ffe4d1_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87b94cae8472a6af671a98fd44ffe4d1___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_d428f7c8a4b516adeeadefd5633ad28b>::()::__l2::<lambda_f301a8a5f4722f9e385eb363266600ba> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_87b94cae8472a6af671a98fd44ffe4d1> *undo)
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
    lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator()(undo, v9, v8);
  }
  return (unsigned int)v8;
}
