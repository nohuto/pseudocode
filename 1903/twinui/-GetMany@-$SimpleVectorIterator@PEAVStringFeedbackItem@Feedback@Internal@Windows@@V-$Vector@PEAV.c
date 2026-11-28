/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStringFeedbackItem@Feedback@25@PEAI@Z @ 0x180240780
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___ @ 0x18023E08C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023E08C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1> *this,
        unsigned int capacity,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        unsigned int *actual)
{
  unsigned int i; // r8d
  __int64 v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> > *ptr; // rdx
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_75bfb6f16d0bdc013a24a8e489055a9d> undoFn; // [rsp+20h] [rbp-40h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_0cceace4a0a23cea30c233a7b5a1aef3> undoFunctor; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::Feedback::IStringFeedbackItem ***v10; // [rsp+40h] [rbp-20h]
  unsigned int **v11; // [rsp+48h] [rbp-18h]
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_75bfb6f16d0bdc013a24a8e489055a9d> *p_undoFn; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+78h] [rbp+18h] BYREF
  Windows::Internal::Feedback::IStringFeedbackItem **v14; // [rsp+80h] [rbp+20h] BYREF
  unsigned int *v15; // [rsp+88h] [rbp+28h] BYREF

  v15 = actual;
  v14 = value;
  v13 = capacity;
  *actual = 0;
  for ( i = 0; i < v13; v14[v5] = 0LL )
    v5 = i++;
  ptr = this->_spVector.ptr_;
  undoFn.actual = &v15;
  undoFunctor.actual = (unsigned int **)this;
  undoFn.value = &v14;
  undoFunctor.value = (Windows::Internal::Feedback::IResourceMapperResult ***)&v13;
  v10 = &v14;
  v11 = &v15;
  p_undoFn = &undoFn;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___(
           (Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> > *)&this->_checker,
           (const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_d661f9ce0349e01ab91f86148fdfd4d5> *)ptr,
           &undoFunctor,
           &undoFn.actual);
}
