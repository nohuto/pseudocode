/*
 * XREFs of ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x180346E00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b464e41bacdb517a554de19f00ada5ed_::operator() @ 0x1801B668C (_lambda_b464e41bacdb517a554de19f00ada5ed_--operator().c)
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x18024D3F0 (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0> *this,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  __int64 i; // rcx
  int hrInvalid; // ebx
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> > *ptr; // r15
  bool v8; // zf
  unsigned int v9; // r14d
  signed __int32 v10; // eax
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0> *v12; // [rsp+20h] [rbp-48h] BYREF
  Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,0>::GetMany::__l2::<lambda_ba6873e9c6fa6bc7ab9d5c6a27192638> undoFn; // [rsp+28h] [rbp-40h] BYREF
  unsigned int uIndex[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-28h]
  HSTRING__ ***v16; // [rsp+48h] [rbp-20h]
  unsigned int **v17; // [rsp+50h] [rbp-18h]
  signed __int32 v18; // [rsp+A0h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+40h] BYREF
  HSTRING__ **v20; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int *v21; // [rsp+B8h] [rbp+50h] BYREF

  v21 = actual;
  v20 = value;
  v19 = capacity;
  *actual = 0;
  for ( i = 0LL; (unsigned int)i < v19; i = (unsigned int)(i + 1) )
    v20[i] = 0LL;
  hrInvalid = this->_checker._hrInvalid;
  ptr = this->_spVector.ptr_;
  undoFn.actual = &v21;
  undoFn.value = &v20;
  if ( hrInvalid >= 0 )
  {
    v8 = !this->_atomicUpdater._fSta;
    *(_QWORD *)uIndex = &v12;
    v9 = this->_uIndex;
    v15 = &v19;
    v16 = &v20;
    v17 = &v21;
    v12 = this;
    if ( v8 )
    {
      while ( 1 )
      {
        hrInvalid = lambda_b464e41bacdb517a554de19f00ada5ed_::operator()((__int64)uIndex, (unsigned int *)v9, &v18);
        if ( hrInvalid < 0 )
          break;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)&this->_uIndex, v18, v9);
        v8 = v9 == v10;
        v9 = v10;
        if ( v8 )
          break;
        lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()((__int64)&undoFn);
      }
    }
    else
    {
      hrInvalid = lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(
                    (__int64)uIndex,
                    (unsigned int *)v9,
                    &this->_uIndex);
    }
    if ( this->_checker._version._iVersion != ptr->_iVersion )
    {
      this->_checker._hrInvalid = -2147483636;
      if ( hrInvalid < 0 )
      {
        RoTransformError((unsigned int)hrInvalid, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()((__int64)&undoFn);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)hrInvalid, 0LL);
  }
  return (unsigned int)hrInvalid;
}
