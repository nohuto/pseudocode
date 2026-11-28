/*
 * XREFs of ?ReplaceAll@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIPEAN@Z @ 0x180253A40
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180041CB8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180041CD4 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC3B8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  int v3; // ebx
  int v6; // ecx
  _QWORD *v7; // rsi
  unsigned int v8; // r14d
  unsigned int v10; // ebp
  __int64 v11; // r15
  __int64 v12; // r8
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v18 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( a2 )
  {
    v7 = malloc(8LL * a2);
    if ( v7 )
    {
      v8 = a2;
      v6 = 0;
    }
    else
    {
      v3 = -2147024882;
      v18 = -2147024882;
      v6 = -2147024882;
    }
  }
  if ( v6 >= 0 )
  {
    v10 = 0;
    if ( v8 )
    {
      v10 = v8;
      v18 = 0;
      v11 = a3 - (_QWORD)v7;
      v12 = v8;
      v13 = v7;
      do
      {
        *v13 = *(_QWORD *)((char *)v13 + v11);
        ++v13;
        --v12;
      }
      while ( v12 );
    }
    XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 104), &v18);
    v3 = v18;
    if ( v18 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v18);
      *(_DWORD *)(a1 + 72) = v10;
      v3 = 0;
      *(_DWORD *)(a1 + 76) = v8;
      *(_DWORD *)(a1 + 80) = 0;
      v14 = *(_QWORD **)(a1 + 88);
      *(_QWORD *)(a1 + 88) = v7;
      v7 = v14;
      ++*(_DWORD *)(a1 + 120);
    }
    if ( v17 )
    {
      v15 = v17 + 1;
      if ( LODWORD(v17->Ptr) == 1 )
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
