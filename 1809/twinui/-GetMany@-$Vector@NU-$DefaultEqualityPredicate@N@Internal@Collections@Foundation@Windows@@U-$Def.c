/*
 * XREFs of ?GetMany@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z @ 0x180233BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180141674 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int *a5)
{
  void *v5; // r13
  _QWORD *v7; // r14
  size_t v9; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  int v13; // ebx
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  unsigned int i; // ecx
  RTL_SRWLOCK *v22; // [rsp+20h] [rbp-48h] BYREF
  int v23; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+18h]

  v5 = 0LL;
  v24 = 0;
  v7 = a4;
  v23 = 0;
  v9 = a3;
  v11 = 0;
  v12 = 0;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(&v22, (RTL_SRWLOCK *)(a1 + 104), &v23);
  if ( !*(_DWORD *)(a1 + 80) || (v5 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v13 = v23;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 72);
    if ( a2 > v12 )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v13 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        if ( a3 )
        {
          v14 = a2;
          do
          {
            if ( v14 >= v12 )
              break;
            v13 = 0;
            v15 = v14++;
            v16 = v24 + 1;
            *v7++ = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v15);
            v24 = v16;
          }
          while ( v16 < a3 );
        }
      }
      else if ( a3 )
      {
        v17 = a2;
        do
        {
          if ( v17 >= v12 )
            break;
          v13 = 0;
          v18 = v17;
          ++v11;
          ++v17;
          *v7++ = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v18);
        }
        while ( v11 < a3 );
      }
    }
  }
  if ( v22 )
  {
    v19 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      --LODWORD(v19->Ptr);
    else
      ReleaseSRWLockShared(v19);
  }
  if ( v13 >= 0 )
  {
    if ( v24 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v12 )
          break;
        v13 = 0;
        ++v11;
      }
    }
    *a5 = v11;
  }
  operator delete[](v5);
  return (unsigned int)v13;
}
