/*
 * XREFs of ?GetMany@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z @ 0x180250480
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        long double *value,
        unsigned int *actual)
{
  unsigned int v5; // ebp
  unsigned int uSize; // r12d
  long double *v8; // r14
  unsigned __int64 v9; // rdi
  HRESULT v12; // ebx
  unsigned int v13; // edx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rcx
  _RTL_SRWLOCK *v17; // rcx
  unsigned int i; // ecx
  void *v20; // [rsp+20h] [rbp-48h]
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+28h] [rbp-40h] BYREF
  HRESULT hr; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+18h]

  v5 = 0;
  v23 = 0;
  uSize = 0;
  hr = 0;
  v8 = value;
  v9 = capacity;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v20 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v20 = operator new[](v9, &std::nothrow)) != 0LL )
  {
    v12 = hr;
  }
  else
  {
    v12 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    uSize = this->_uSize;
    if ( startIndex > uSize )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 && capacity )
    {
      v13 = startIndex;
      if ( this->_uDemandCopy )
      {
        do
        {
          if ( v13 >= uSize )
            break;
          v12 = 0;
          v14 = v13++;
          v15 = v23 + 1;
          *v8++ = this->_paT[v14];
          v23 = v15;
        }
        while ( v15 < capacity );
      }
      else
      {
        do
        {
          if ( v13 >= uSize )
            break;
          v12 = 0;
          v16 = v13;
          ++v5;
          ++v13;
          *v8++ = this->_paT[v16];
        }
        while ( v5 < capacity );
      }
    }
  }
  if ( acquired._pLock )
  {
    v17 = (_RTL_SRWLOCK *)&acquired._pLock->8;
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --LODWORD(v17->Ptr);
    else
      ReleaseSRWLockShared(v17);
  }
  if ( v12 >= 0 )
  {
    if ( v23 )
    {
      for ( i = 0; i < capacity; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v12 = 0;
        ++v5;
      }
    }
    *actual = v5;
  }
  operator delete[](v20);
  return (unsigned int)v12;
}
