/*
 * XREFs of ?GetAt@?$SimpleVectorView@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAH@Z @ 0x18024E810
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_e4cebd97b967d75573ff011f1d7900e5___lambda_e0e879c2dc4a1c7316304db02c32583e___ @ 0x18024924C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18024924C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetAt(
        Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1> *this,
        unsigned int index,
        int *item)
{
  Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *ptr; // rdx
  Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetAt::__l2::<lambda_e0e879c2dc4a1c7316304db02c32583e> v5[5]; // [rsp+20h] [rbp-28h] BYREF
  int **v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  int *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = item;
  v7 = index;
  v5[0].item = (int **)this;
  *item = 0;
  v6 = &v8;
  v5[1].item = (int **)&v7;
  ptr = this->_spVector.ptr_;
  v5[2].item = &v8;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_e4cebd97b967d75573ff011f1d7900e5___lambda_e0e879c2dc4a1c7316304db02c32583e___(
           (Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *)&this->_checker,
           (const Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetAt::__l2::<lambda_e4cebd97b967d75573ff011f1d7900e5> *)ptr,
           v5,
           &v6);
}
