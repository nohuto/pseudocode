/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a16029092c0eaf0eb27550fc2713a7a6___lambda_58ef08ac89c8cded217f154ea50e332b___ @ 0x180248E58
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJNPEAIPEAE@Z @ 0x180251D00 (-IndexOf@-$SimpleVectorView@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Found.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a16029092c0eaf0eb27550fc2713a7a6___lambda_58ef08ac89c8cded217f154ea50e332b___(
        Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *pVector,
        const Windows::Foundation::Collections::Internal::SimpleVectorView<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::IndexOf::__l2::<lambda_a16029092c0eaf0eb27550fc2713a7a6> *doFunctor,
        const Windows::Foundation::Collections::Internal::SimpleVectorView<double,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,XWinRT::IntVersionTag,1>::IndexOf::__l2::<lambda_58ef08ac89c8cded217f154ea50e332b> *undoFunctor,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = (unsigned int)pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable;
  if ( SLODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *, unsigned __int8 *))(**((_QWORD **)undoFunctor->index + 9)
                                                                                                  + 72LL))(
           *((_QWORD *)undoFunctor->index + 9),
           undoFunctor->found,
           *undoFunctor[1].index,
           *undoFunctor[1].found);
    v4 = v8;
    if ( HIDWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) != LODWORD(doFunctor[3].found) )
    {
      LODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<double>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<double>::Windows::Foundation::Collections::IVector_impl<double,1>::IInspectable::IUnknown::__vftable) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***(_DWORD ***)a4 = 0;
        ***(_BYTE ***)(a4 + 8) = 0;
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
