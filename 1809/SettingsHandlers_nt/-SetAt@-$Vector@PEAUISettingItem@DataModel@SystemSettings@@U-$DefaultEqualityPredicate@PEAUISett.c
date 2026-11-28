/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800AF690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x1800981A4 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18009C2CC (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18009ED44 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800AE04C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800AE5CC (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B119C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800B5A4C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rsi
  RTL_SRWLOCK *v10; // rcx
  _QWORD v12[2]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v13; // [rsp+48h] [rbp-29h] BYREF
  __int128 v14; // [rsp+58h] [rbp-19h]
  int v15; // [rsp+68h] [rbp-9h] BYREF
  _DWORD *v16; // [rsp+70h] [rbp-1h]
  __int128 Destination; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v18[64]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v19; // [rsp+E8h] [rbp+77h] BYREF
  int v20; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = a3;
  v12[1] = -2LL;
  v3 = a2;
  v20 = 0;
  v15 = -2147483627;
  v16 = 0LL;
  v5 = 0LL;
  *(_QWORD *)&v14 = 0LL;
  BYTE8(v14) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)&v13,
    &v19,
    &v20);
  v6 = v20;
  if ( v20 < 0 )
  {
    v9 = v13;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(v12, a1 + 120, &v20);
    v6 = v20;
    if ( v20 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v20 = -2147483637;
    }
    if ( v6 < 0 )
      goto LABEL_14;
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v18,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v15, v7);
    v6 = XWinRT::detail::ReentrancyGuard<1>::hr(&v15);
    v20 = v6;
    if ( v6 < 0 )
      goto LABEL_14;
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    v8 = 16 * v3;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 104)), 0x10uLL) )
    {
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v20 = -2147418113;
    }
    if ( v6 < 0 )
    {
LABEL_14:
      v9 = v13;
    }
    else
    {
      *(_OWORD *)(v8 + *(_QWORD *)(a1 + 104)) = v13;
      v9 = 0LL;
      BYTE8(v13) = 0;
      ++*(_DWORD *)(a1 + 136);
      v14 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + *(_QWORD *)(a1 + 104)), 8)) )
        ++*(_DWORD *)(a1 + 96);
      v5 = v14;
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 96);
    }
    if ( v12[0] )
    {
      v10 = (RTL_SRWLOCK *)(v12[0] + 8LL);
      if ( *(_DWORD *)v12[0] == 1 )
        LODWORD(v10->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v10);
      v12[0] = 0LL;
    }
  }
  if ( BYTE8(v13) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  BYTE8(v13) = 0;
  *(_QWORD *)&v13 = 0LL;
  if ( BYTE8(v14) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v14) = 0;
  *(_QWORD *)&v14 = 0LL;
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v15,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v3);
    v20 = v6;
  }
  if ( v16 )
    *v16 = 0;
  return (unsigned int)v6;
}
