/*
 * XREFs of ?GetMany@?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIItemCommand@Storage@25@PEAI@Z @ 0x1804047E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18030B454 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIItemCommand@Storage@Internal@Windows@@PEAU2345@@Z @ 0x180402A28 (--$Construct@UIItemCommand@Storage@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAU.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  unsigned int v8; // r12d
  __int64 *v10; // r15
  DirectUI *v11; // rbx
  int v14; // ebx
  __int64 v15; // rax
  RTL_SRWLOCK *v16; // rcx
  unsigned int i; // ecx
  int v19; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v20; // [rsp+28h] [rbp-70h]
  void *lpMem; // [rsp+30h] [rbp-68h]
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-60h] BYREF

  v5 = a5;
  v6 = 0LL;
  v19 = 0;
  v7 = 0LL;
  v8 = 0;
  v20 = a5;
  v10 = a4;
  v11 = (DirectUI *)a3;
  if ( a3 )
  {
    memset_0(a4, 0, 8LL * a3);
    v5 = v20;
  }
  *v5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read((__int64)&v22, (RTL_SRWLOCK *)(a1 + 72), &v19);
  if ( !*(_DWORD *)(a1 + 48) || (lpMem = operator new(v11, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v14 = v19;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 40);
    if ( a2 > v8 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v14 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        if ( a3 )
        {
          do
          {
            if ( (unsigned int)v7 + a2 >= v8 )
              break;
            v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                    &v10[v7],
                    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * ((unsigned int)v7 + a2)));
            if ( v14 < 0 )
              break;
            v7 = (unsigned int)(v7 + 1);
          }
          while ( (unsigned int)v7 < a3 );
        }
      }
      else if ( a3 )
      {
        do
        {
          v15 = (unsigned int)v6 + a2;
          if ( (unsigned int)v15 >= v8 )
            break;
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Storage::IItemCommand>(
                  &v10[v6],
                  *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v15));
          if ( v14 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < a3 );
      }
    }
  }
  if ( v22 )
  {
    v16 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      --LODWORD(v16->Ptr);
    else
      ReleaseSRWLockShared(v16);
  }
  if ( v14 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v10++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( (_DWORD)v7 )
    {
      for ( i = 0; i < a3; ++i )
      {
        if ( i + a2 >= v8 )
          break;
        v14 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *v20 = v6;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v14;
}
