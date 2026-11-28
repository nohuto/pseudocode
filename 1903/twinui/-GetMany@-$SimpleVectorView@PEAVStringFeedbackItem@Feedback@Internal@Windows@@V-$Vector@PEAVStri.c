/*
 * XREFs of ?GetMany@?$SimpleVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStringFeedbackItem@Feedback@25@PEAI@Z @ 0x180240810
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::StringFeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::StringFeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_bc85307d873b5f67660760c2897f6440___lambda_ddc98c0dfb609d7bbf04067053d478c3___ @ 0x18023DE34 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023DE34.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  __int64 v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> > *ptr; // rdx
  _QWORD *v8[2]; // [rsp+20h] [rbp-40h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_ddc98c0dfb609d7bbf04067053d478c3> undoFunctor; // [rsp+30h] [rbp-30h] BYREF
  unsigned int *v10; // [rsp+40h] [rbp-20h]
  Windows::Internal::Feedback::IStringFeedbackItem ***v11; // [rsp+48h] [rbp-18h]
  unsigned int **p_actual; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+78h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF
  Windows::Internal::Feedback::IStringFeedbackItem **v15; // [rsp+88h] [rbp+28h] BYREF

  v15 = value;
  v14 = capacity;
  v13 = startIndex;
  v5 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      value[v5] = 0LL;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v14 )
        break;
      value = v15;
    }
  }
  undoFunctor.actual = (unsigned int **)this;
  *actual = 0;
  ptr = this->_spVector.ptr_;
  v8[0] = &actual;
  v8[1] = &v15;
  undoFunctor.value = (Windows::Internal::Feedback::IStringFeedbackItem ***)&v13;
  v10 = &v14;
  v11 = &v15;
  p_actual = &actual;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::StringFeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::StringFeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_bc85307d873b5f67660760c2897f6440___lambda_ddc98c0dfb609d7bbf04067053d478c3___(
           (Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> > *)&this->_checker,
           (const Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_bc85307d873b5f67660760c2897f6440> *)ptr,
           &undoFunctor,
           v8);
}
