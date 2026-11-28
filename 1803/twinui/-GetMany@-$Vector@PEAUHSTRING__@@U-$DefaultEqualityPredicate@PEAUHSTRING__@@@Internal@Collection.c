/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1802BDE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180008B8C (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  HSTRING *v5; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  unsigned int v11; // r12d
  size_t v12; // rbx
  HRESULT v13; // ebx
  RTL_SRWLOCK *v14; // rcx
  unsigned int i; // ecx
  RTL_SRWLOCK *v17; // [rsp+28h] [rbp-50h] BYREF
  void *v18; // [rsp+80h] [rbp+8h]
  HRESULT v19; // [rsp+90h] [rbp+18h] BYREF

  v5 = a4;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v19 = 0;
  v12 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v18 = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)&v17, (RTL_SRWLOCK *)(a1 + 72), &v19);
  if ( !*(_DWORD *)(a1 + 48) || (v18 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v13 = v19;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 40);
    if ( a2 > v11 )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v13 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        if ( a3 )
        {
          do
          {
            if ( (unsigned int)v10 + a2 >= v11 )
              break;
            v13 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 56) + 8LL * ((unsigned int)v10 + a2)), &v5[v10]);
            if ( v13 < 0 )
              break;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < a3 );
        }
      }
      else if ( a3 )
      {
        do
        {
          if ( (unsigned int)v9 + a2 >= v11 )
            break;
          v13 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 56) + 8LL * ((unsigned int)v9 + a2)), &v5[v9]);
          if ( v13 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < a3 );
      }
    }
  }
  if ( v17 )
  {
    v14 = v17 + 1;
    if ( LODWORD(v17->Ptr) == 1 )
      --LODWORD(v14->Ptr);
    else
      ReleaseSRWLockShared(v14);
  }
  if ( v13 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        WindowsDeleteString(*v5);
        *v5++ = 0LL;
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( (_DWORD)v10 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v13 = 0;
        LODWORD(v9) = v9 + 1;
      }
    }
    *a5 = v9;
  }
  operator delete[](v18);
  return (unsigned int)v13;
}
