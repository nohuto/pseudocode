/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_c706b53595b10e49581ea9b25becafac___lambda_88478be36444d3941fa5a2d9b6eec8e7___ @ 0x1802490BC
 * Callers:
 *     ?get_Current@?$SimpleVectorIterator@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAH@Z @ 0x180259BE0 (-get_Current@-$SimpleVectorIterator@HV-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collectio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_c706b53595b10e49581ea9b25becafac___lambda_88478be36444d3941fa5a2d9b6eec8e7___(
        Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *pVector,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::get_Current::__l2::<lambda_c706b53595b10e49581ea9b25becafac> *doFunctor,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::get_Current::__l2::<lambda_88478be36444d3941fa5a2d9b6eec8e7> *undoFunctor,
        _DWORD ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = (unsigned int)pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<int>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<int>::Windows::Foundation::Collections::IVector_impl<int,1>::IInspectable::IUnknown::__vftable;
  if ( SLODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<int>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<int>::Windows::Foundation::Collections::IVector_impl<int,1>::IInspectable::IUnknown::__vftable) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)undoFunctor->current + 8) + 48LL))(
           *((_QWORD *)undoFunctor->current + 8),
           *((unsigned int *)undoFunctor->current + 18),
           *undoFunctor[1].current);
    v4 = v8;
    if ( HIDWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<int>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<int>::Windows::Foundation::Collections::IVector_impl<int,1>::IInspectable::IUnknown::__vftable) != LODWORD(doFunctor[7].current) )
    {
      LODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<int>,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<int>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<int>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<int>::Windows::Foundation::Collections::IVector_impl<int,1>::IInspectable::IUnknown::__vftable) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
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
