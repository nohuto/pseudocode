/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder_____ptr64__XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder_____ptr64____XWinRT::IntVersionTag_::Do__lambda_40d212b9a6f812447da8e2a85c375e04___lambda_1018d956efde86674213c2129448343b___ @ 0x180375D1C
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAIPEAE@Z @ 0x18037B680 (-IndexOf@-$SimpleVectorView@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Wi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder_____ptr64__XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder_____ptr64____XWinRT::IntVersionTag_::Do__lambda_40d212b9a6f812447da8e2a85c375e04___lambda_1018d956efde86674213c2129448343b___(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *pVector,
        const Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> >,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::IndexOf::__l2::<lambda_40d212b9a6f812447da8e2a85c375e04> *doFunctor,
        const Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> >,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::IndexOf::__l2::<lambda_1018d956efde86674213c2129448343b> *undoFunctor,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = (unsigned int)pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>::Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>::IInspectable::IUnknown::__vftable;
  if ( SLODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>::Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>::IInspectable::IUnknown::__vftable) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, unsigned int *, unsigned __int8 *))(**((_QWORD **)undoFunctor->index + 5)
                                                                                                 + 72LL))(
           *((_QWORD *)undoFunctor->index + 5),
           *undoFunctor->found,
           *undoFunctor[1].index,
           *undoFunctor[1].found);
    v4 = v8;
    if ( HIDWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>::Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>::IInspectable::IUnknown::__vftable) != LODWORD(doFunctor[2].found) )
    {
      LODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> >::Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *>::Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>::IInspectable::IUnknown::__vftable) = -2147483636;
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
