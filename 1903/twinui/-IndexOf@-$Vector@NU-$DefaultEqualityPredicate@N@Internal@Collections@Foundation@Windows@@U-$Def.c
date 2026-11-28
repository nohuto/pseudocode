/*
 * XREFs of ?IndexOf@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJNPEAIPEAE@Z @ 0x180251EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJPEANINPEAIPEAE@Z @ 0x1802521A0 (-IndexOfInternal@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOf(
        Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *this,
        long double value,
        unsigned int *index,
        unsigned __int8 *found)
{
  long double *v7; // rsi
  unsigned int v8; // ebp
  long double v9; // rcx
  HRESULT v10; // ebx
  unsigned __int64 uSize; // r8
  unsigned __int64 v12; // rax
  __int64 i; // r8
  HRESULT hr; // [rsp+70h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+80h] [rbp+18h] BYREF

  *index = 0;
  *found = 0;
  v7 = 0LL;
  v8 = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  v10 = hr;
  if ( hr >= 0 )
  {
    uSize = this->_uSize;
    if ( this->_uDemandCopy )
    {
      v12 = 8 * uSize;
      if ( !is_mul_ok(uSize, 8uLL) )
        v12 = -1LL;
      v7 = (long double *)operator new[](v12, &std::nothrow);
      if ( v7 )
      {
        for ( i = 0LL; (unsigned int)i < this->_uSize; i = (unsigned int)(i + 1) )
        {
          if ( v10 < 0 )
            break;
          v10 = 0;
          ++v8;
          v9 = this->_paT[i];
          v7[i] = v9;
        }
      }
      else
      {
        v10 = -2147024882;
      }
    }
    else
    {
      v10 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
              *(Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > **)&v9,
              this->_paT,
              uSize,
              value,
              index,
              found);
    }
  }
  if ( acquired._pLock )
  {
    *(_QWORD *)&v9 = &acquired._pLock->8;
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --**(_DWORD **)&v9;
    else
      ReleaseSRWLockShared(*(PSRWLOCK *)&v9);
  }
  if ( v10 >= 0 && v8 )
    v10 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
            *(Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > **)&v9,
            v7,
            v8,
            value,
            index,
            found);
  operator delete[](v7);
  return (unsigned int)v10;
}
