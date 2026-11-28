/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_02603b1fc8872b3618a36ef416297db2___lambda_945d27791e247dc0feef24de6c60b3d0___ @ 0x18026ADF8
 * Callers:
 *     ?get_Current@?$SimpleVectorIterator@PEAUIUnknown@@V?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18026DB60 (-get_Current@-$SimpleVectorIterator@PEAUIUnknown@@V-$Vector@PEAUIUnknown@@U-$DefaultEqualityPred.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_02603b1fc8872b3618a36ef416297db2___lambda_945d27791e247dc0feef24de6c60b3d0___(
        Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *pVector,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::get_Current::__l2::<lambda_02603b1fc8872b3618a36ef416297db2> *doFunctor,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<IUnknown *,Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,XWinRT::IntVersionTag,1>::get_Current::__l2::<lambda_945d27791e247dc0feef24de6c60b3d0> *undoFunctor,
        Windows::Storage::IStorageFolder ****a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = (unsigned int)pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<IUnknown *>::Windows::Foundation::Collections::IVector_impl<IUnknown *,1>::IInspectable::IUnknown::__vftable;
  if ( SLODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<IUnknown *>::Windows::Foundation::Collections::IVector_impl<IUnknown *,1>::IInspectable::IUnknown::__vftable) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, IUnknown **))(**((_QWORD **)undoFunctor->current + 9) + 48LL))(
           *((_QWORD *)undoFunctor->current + 9),
           *((unsigned int *)undoFunctor->current + 20),
           *undoFunctor[1].current);
    v4 = v8;
    if ( HIDWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<IUnknown *>::Windows::Foundation::Collections::IVector_impl<IUnknown *,1>::IInspectable::IUnknown::__vftable) != LODWORD(doFunctor[8].__this) )
    {
      LODWORD(pVector->Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<IUnknown *>,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::Windows::Foundation::Collections::IVector<IUnknown *>::Windows::Foundation::Collections::IVector_impl<IUnknown *,1>::IInspectable::IUnknown::__vftable) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(**a4);
        ***a4 = 0LL;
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
