/*
 * XREFs of ?SetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E3C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC3B8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x1801556B0 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801D4A54 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801D514C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801D7B6C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D7E3C (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D95B8 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801DEF74 (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  __int64 v5; // r14
  char v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r12
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rax
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+38h] [rbp-31h] BYREF
  __int128 v18; // [rsp+50h] [rbp-19h]
  unsigned int v19; // [rsp+60h] [rbp-9h] BYREF
  _DWORD *v20; // [rsp+68h] [rbp-1h]
  __int128 Destination; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v22[64]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a3;
  v3 = a2;
  v24 = 0;
  v20 = 0LL;
  v19 = -2147483627;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)&v17,
    &v23,
    &v24);
  v7 = v24;
  if ( v24 < 0 )
  {
    v13 = v17;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(&v16, (RTL_SRWLOCK *)(a1 + 120), &v24);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v24 = -2147483637;
    }
    if ( v7 < 0 )
      goto LABEL_14;
    v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v22,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v8);
    v24 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    v10 = 16 * v3;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
    {
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v24 = -2147418113;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      v13 = v17;
    }
    else
    {
      v11 = v17;
      v12 = *(_QWORD *)(a1 + 104);
      v13 = 0LL;
      BYTE8(v17) = 0;
      *(_OWORD *)(v10 + v12) = v11;
      v14 = *(_QWORD *)(a1 + 104);
      ++*(_DWORD *)(a1 + 136);
      v18 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v10 + v14), 8)) )
        ++*(_DWORD *)(a1 + 96);
      v6 = BYTE8(v18);
      v5 = v18;
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 96);
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(&v16);
  }
  if ( BYTE8(v17) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v13);
  }
  else if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  BYTE8(v17) = 0;
  *(_QWORD *)&v17 = 0LL;
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v18) = 0;
  *(_QWORD *)&v18 = 0LL;
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3u,
           v3);
    v24 = v7;
  }
  if ( v20 )
    *v20 = 0;
  return (unsigned int)v7;
}
