/*
 * XREFs of ?ReplaceAll@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIPEAN@Z @ 0x180254C60
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *this,
        unsigned int count,
        long double *value)
{
  int v3; // ebx
  int v6; // ecx
  long double *v7; // rsi
  unsigned int v8; // r14d
  unsigned int v10; // ebp
  char *v11; // r15
  __int64 v12; // r8
  long double *v13; // rdx
  long double *paT; // rax
  _RTL_SRWLOCK *v15; // rcx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-28h] BYREF
  HRESULT guard; // [rsp+78h] [rbp+20h] OVERLAPPED BYREF

  v3 = 0;
  guard = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( count )
  {
    v7 = (long double *)malloc(8LL * count);
    if ( v7 )
    {
      v8 = count;
      v6 = 0;
    }
    else
    {
      v3 = -2147024882;
      guard = -2147024882;
      v6 = -2147024882;
    }
  }
  if ( v6 >= 0 )
  {
    v10 = 0;
    if ( v8 )
    {
      v10 = v8;
      guard = 0;
      v11 = (char *)((char *)value - (char *)v7);
      v12 = v8;
      v13 = v7;
      do
      {
        *v13 = *(long double *)((char *)v13 + (_QWORD)v11);
        ++v13;
        --v12;
      }
      while ( v12 );
    }
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
    v3 = guard;
    if ( guard >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      this->_uSize = v10;
      v3 = 0;
      this->_uCapacity = v8;
      this->_uDemandCopy = 0;
      paT = this->_paT;
      this->_paT = v7;
      v7 = paT;
      ++this->_iVersion;
    }
    if ( acquired._pLock )
    {
      v15 = (_RTL_SRWLOCK *)&acquired._pLock->8;
      if ( acquired._pLock->kind == Kind_StaReentrancy )
        LODWORD(v15->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v15);
    }
  }
  if ( v7 )
    free(v7);
  if ( v3 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v3;
}
