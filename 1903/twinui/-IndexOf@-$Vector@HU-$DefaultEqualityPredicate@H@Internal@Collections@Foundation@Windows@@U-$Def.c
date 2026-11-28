/*
 * XREFs of ?IndexOf@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJHPEAIPEAE@Z @ 0x180251D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJPEAHIHPEAIPEAE@Z @ 0x18025216C (-IndexOfInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOf(
        Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *this,
        int value,
        unsigned int *index,
        unsigned __int8 *found)
{
  int *v8; // rsi
  unsigned int v9; // ebp
  $3043053DD2479959E93AA00DCE58252F *v10; // rcx
  HRESULT v11; // ebx
  unsigned __int64 uSize; // r8
  unsigned __int64 v13; // rax
  __int64 i; // r8
  HRESULT hr; // [rsp+60h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+70h] [rbp+18h] BYREF

  *index = 0;
  *found = 0;
  v8 = 0LL;
  v9 = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  v11 = hr;
  if ( hr >= 0 )
  {
    uSize = this->_uSize;
    if ( this->_uDemandCopy )
    {
      v13 = 4 * uSize;
      if ( !is_mul_ok(uSize, 4uLL) )
        v13 = -1LL;
      v8 = (int *)operator new[](v13, &std::nothrow);
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < this->_uSize; i = (unsigned int)(i + 1) )
        {
          if ( v11 < 0 )
            break;
          v11 = 0;
          ++v9;
          v10 = ($3043053DD2479959E93AA00DCE58252F *)(unsigned int)this->_paT[i];
          v8[i] = (int)v10;
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
              (Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *)v10,
              this->_paT,
              uSize,
              value,
              index,
              found);
    }
  }
  if ( acquired._pLock )
  {
    v10 = &acquired._pLock->8;
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --v10->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)v10);
  }
  if ( v11 >= 0 && v9 )
    v11 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
            (Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *)v10,
            v8,
            v9,
            value,
            index,
            found);
  operator delete[](v8);
  return (unsigned int)v11;
}
