/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x18030A350
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18030B454 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  unsigned int v8; // r12d
  HSTRING *v10; // r14
  DirectUI *v11; // rbx
  HRESULT v14; // ebx
  RTL_SRWLOCK *v15; // rcx
  unsigned int i; // ecx
  HRESULT v18; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v19; // [rsp+28h] [rbp-70h]
  void *lpMem; // [rsp+30h] [rbp-68h]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-60h] BYREF

  v5 = a5;
  v6 = 0LL;
  v18 = 0;
  v7 = 0LL;
  v8 = 0;
  v19 = a5;
  v10 = a4;
  v11 = (DirectUI *)a3;
  if ( a3 )
  {
    memset_0(a4, 0, 8LL * a3);
    v5 = v19;
  }
  *v5 = 0;
  lpMem = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v21, a1 + 104, &v18);
  if ( !*(_DWORD *)(a1 + 80) || (lpMem = operator new(v11, (const struct std::nothrow_t *)&std::nothrow)) != 0LL )
  {
    v14 = v18;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 72);
    if ( a2 > v8 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v14 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 80) )
      {
        if ( a3 )
        {
          do
          {
            if ( (unsigned int)v7 + a2 >= v8 )
              break;
            v14 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * ((unsigned int)v7 + a2)), &v10[v7]);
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
          if ( (unsigned int)v6 + a2 >= v8 )
            break;
          v14 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8LL * ((unsigned int)v6 + a2)), &v10[v6]);
          if ( v14 < 0 )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < a3 );
      }
    }
  }
  if ( v21 )
  {
    v15 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
      --LODWORD(v15->Ptr);
    else
      ReleaseSRWLockShared(v15);
  }
  if ( v14 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        WindowsDeleteString(*v10);
        *v10++ = 0LL;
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
    *v19 = v6;
  }
  CZeroInitNew::operator delete(lpMem);
  return (unsigned int)v14;
}
