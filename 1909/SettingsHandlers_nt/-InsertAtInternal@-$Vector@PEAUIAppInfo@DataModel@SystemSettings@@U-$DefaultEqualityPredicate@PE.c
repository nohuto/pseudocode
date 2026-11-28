/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIAppInfo@DataModel@SystemSettings@@_N@Z @ 0x18021AB40
 * Callers:
 *     ?Append@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x180216840 (-Append@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPac.c)
 *     ?InsertAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x18021AB30 (-InsertAt@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIP.c)
 * Callees:
 *     ??$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x1800244C0 (--$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ??$?0PEAUIAppFilterCallback@DataModel@SystemSettings@@@?$AutoValue@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIAppFilterCallback@DataModel@SystemSettings@@PEAJ@Z @ 0x18008E918 (--$-0PEAUIAppFilterCallback@DataModel@SystemSettings@@@-$AutoValue@PEAUIAppFilterCallback@DataMo.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008EB58 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180091934 (-RaiseEvent@-$VectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@$0A@$0A@$0A@@Internal@Collect.c)
 *     ?ResizeStorage@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180091E88 (-ResizeStorage@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUI.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800CD268 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180112D38 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int *v10; // rax
  unsigned int v11; // eax
  char v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = a3;
  v17[1] = -2LL;
  v14 = 0;
  XWinRT::AutoValue<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>>::AutoValue<SystemSettings::DataModel::IAppFilterCallback *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppFilterCallback *>>(
    &v16,
    &v18,
    &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(v17, (_DWORD *)(a1 + 72), &v14);
    v7 = v14;
    if ( v14 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 40);
      v8 = *(_DWORD *)(a1 + 40);
      if ( a2 <= v8 )
      {
        if ( v8 >= 0x7FFFFFFF )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v13);
          v7 = 0;
          v9 = *(_DWORD *)(a1 + 44);
          if ( *(_DWORD *)(a1 + 40) + 1 <= v9
            || (v14 = v9 + (v9 >> 1),
                v15 = v9 + 1,
                v10 = XWinRT::detail::wcp_max<unsigned int>(&v15, &v14),
                v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::ResizeStorage(
                       a1,
                       *v10),
                v7 >= 0) )
          {
            v11 = *(_DWORD *)(a1 + 40);
            if ( a2 < v11
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 56) + 8LL * (a2 + 1)),
                   8LL * (*(_DWORD *)(a1 + 44) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 56) + 8LL * a2),
                   8LL * (v11 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * a2) = v16;
              v16 = 0LL;
              ++*(_DWORD *)(a1 + 40);
              ++*(_DWORD *)(a1 + 88);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v17[0] )
    {
      if ( *(_DWORD *)v17[0] == 1 )
        *(_DWORD *)(v17[0] + 8LL) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v17[0] + 8LL));
    }
    if ( v7 >= 0 )
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::IAppInfo *,0,0,0>::RaiseEvent();
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v16);
  return (unsigned int)v7;
}
