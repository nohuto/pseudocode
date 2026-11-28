/*
 * XREFs of ?GetMany@?$SimpleVectorView@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAHPEAI@Z @ 0x180250110
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7b867fd69810df125dee4d553fc721c1___lambda_47617dc3540cd336af0fc6fe4ebf8c56___ @ 0x180248D5C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180248D5C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        int *value,
        unsigned int *actual)
{
  __int64 v5; // rdx
  Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *ptr; // rdx
  _QWORD *v8[2]; // [rsp+20h] [rbp-40h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_47617dc3540cd336af0fc6fe4ebf8c56> undoFunctor; // [rsp+30h] [rbp-30h] BYREF
  unsigned int *v10; // [rsp+40h] [rbp-20h]
  int **v11; // [rsp+48h] [rbp-18h]
  unsigned int **p_actual; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+78h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF
  int *v15; // [rsp+88h] [rbp+28h] BYREF

  v15 = value;
  v14 = capacity;
  v13 = startIndex;
  v5 = 0LL;
  if ( capacity )
  {
    while ( 1 )
    {
      value[v5] = 0;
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
  undoFunctor.value = (int **)&v13;
  v10 = &v14;
  v11 = &v15;
  p_actual = &actual;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7b867fd69810df125dee4d553fc721c1___lambda_47617dc3540cd336af0fc6fe4ebf8c56___(
           (Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *)&this->_checker,
           (const Windows::Foundation::Collections::Internal::SimpleVectorView<int,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_7b867fd69810df125dee4d553fc721c1> *)ptr,
           &undoFunctor,
           v8);
}
