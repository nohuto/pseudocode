/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x18020D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800B13A8 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800B13C8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  _QWORD *v3; // rbp
  unsigned int v5; // esi
  unsigned int v9; // r12d
  _QWORD *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // r14
  __int64 v13; // rcx
  RTL_SRWLOCK *v14; // rcx
  __int64 v15; // r14
  _QWORD *v16; // rsi
  RTL_SRWLOCK *v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // rbp
  char v20; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v3 = malloc(8LL * a2);
    if ( !v3 )
      return 2147942414LL;
    v5 = a2;
  }
  v9 = 0;
  if ( v5 )
  {
    v10 = v3;
    v11 = v5;
    v12 = a3 - (_QWORD)v3;
    v9 = v5;
    do
    {
      v13 = *(_QWORD *)((char *)v10 + v12);
      *v10 = v13;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v14 = (RTL_SRWLOCK *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( !LODWORD(v14->Ptr) )
      LODWORD(v14->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v14);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v20);
  *(_DWORD *)(a1 + 48) = 0;
  ++*(_DWORD *)(a1 + 88);
  v15 = *(unsigned int *)(a1 + 40);
  *(_DWORD *)(a1 + 44) = v5;
  v16 = *(_QWORD **)(a1 + 56);
  *(_DWORD *)(a1 + 40) = v9;
  *(_QWORD *)(a1 + 56) = v3;
  if ( a1 != -72 )
  {
    v17 = (RTL_SRWLOCK *)(a1 + 80);
    if ( *(_DWORD *)(a1 + 72) == 1 )
      LODWORD(v17->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v17);
  }
  if ( v16 )
  {
    if ( (_DWORD)v15 )
    {
      v18 = v16;
      v19 = v15;
      do
      {
        if ( *v18 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 16LL))(*v18);
          *v18 = 0LL;
        }
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    free(v16);
  }
  return Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
}
