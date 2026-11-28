/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_d428f7c8a4b516adeeadefd5633ad28b___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x180249174
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEANPEAI@Z @ 0x18024FFF0 (-GetMany@-$SimpleVectorIterator@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@F.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x1802486DC (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87.c)
 *     _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator() @ 0x18024D4F8 (_lambda_87b94cae8472a6af671a98fd44ffe4d1_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_d428f7c8a4b516adeeadefd5633ad28b___lambda_87b94cae8472a6af671a98fd44ffe4d1___(
        Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *pVector,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_d428f7c8a4b516adeeadefd5633ad28b> *doFunctor,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_87b94cae8472a6af671a98fd44ffe4d1> *undoFunctor,
        __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int **actual; // rcx
  unsigned int **value; // rax
  unsigned int **v10; // r8
  int updated; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_d428f7c8a4b516adeeadefd5633ad28b>::()::__l2::<lambda_f301a8a5f4722f9e385eb363266600ba> op; // [rsp+20h] [rbp-28h] BYREF
  unsigned int **v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable;
  if ( SLODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) >= 0 )
  {
    actual = undoFunctor->actual;
    op.pThis = (Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1> **)&v16;
    op.capacity = (unsigned int *)undoFunctor->value;
    op.value = (long double **)undoFunctor[1].actual;
    value = (unsigned int **)undoFunctor[1].value;
    v10 = undoFunctor[2].actual;
    v16 = actual;
    op.actual = value;
    updated = XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87b94cae8472a6af671a98fd44ffe4d1___(
                (unsigned int *)actual + 18,
                &op,
                (const Windows::Foundation::Collections::Internal::SimpleVectorIterator<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_87b94cae8472a6af671a98fd44ffe4d1> *)v10);
    v4 = updated;
    if ( HIDWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) != LODWORD(doFunctor[3].__this) )
    {
      LODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) = -2147483636;
      if ( updated < 0 )
      {
        RoTransformError((unsigned int)updated, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator()(a4, v12, v13);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
