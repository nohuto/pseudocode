/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18020F800
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x18020F7F0 (-RemoveAt@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18020F9A0 (-RemoveAtEnd@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredica.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800B1848 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800B1868 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18020E0D4 (-ResizeStorage@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppFilterCallback *>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // rbx
  RTL_SRWLOCK *v8; // r14
  unsigned int v9; // eax
  int v10; // ebp
  __int64 v11; // r9
  __int64 *v12; // rcx
  int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // edx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h]

  v6 = 0LL;
  v7 = (_DWORD *)(a1 + 72);
  v18 = a1 + 72;
  v8 = (RTL_SRWLOCK *)(a1 + 80);
  if ( *(_DWORD *)(a1 + 72) == 1 )
  {
    if ( !LODWORD(v8->Ptr) )
      LODWORD(v8->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  }
  v9 = *(_DWORD *)(a1 + 40);
  if ( a3 )
    a2 = v9 - 1;
  if ( a2 >= v9 )
  {
    v10 = -2147483637;
LABEL_12:
    RoOriginateError((unsigned int)v10, 0LL);
    goto LABEL_17;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v17);
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = (__int64 *)(v11 + 8LL * a2);
  v6 = *v12;
  v17 = *v12;
  v13 = *(_DWORD *)(a1 + 40);
  if ( a2 < v13 - 1
    && memmove_s(v12, 8LL * (v13 - a2 - 1), (const void *const)(v11 + 8LL * (a2 + 1)), 8LL * (v13 - a2 - 1)) )
  {
    v10 = -2147418113;
    goto LABEL_12;
  }
  ++*(_DWORD *)(a1 + 88);
  --*(_DWORD *)(a1 + 40);
  v14 = *(_DWORD *)(a1 + 44);
  v15 = v14 / 3;
  if ( *(_DWORD *)(a1 + 40) < v14 / 3 )
  {
    if ( v14 - 1 < v14 - v15 )
      v15 = 1;
    v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
            a1,
            v14 - v15);
  }
LABEL_17:
  if ( v7 )
  {
    if ( *v7 == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v10 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
  return (unsigned int)v10;
}
