/*
 * XREFs of ?Clear@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18016EB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180006690 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180096800 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18016216C (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180162810 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x180164CAC (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?_EraseAll@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PEAI@Z @ 0x180165AEC (-_EraseAll@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180166610 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?_Free@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@I@Z @ 0x1801C3E0C (-_Free@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v2; // rbx
  void *v3; // r14
  bool v4; // r12
  int v5; // edi
  __int64 v6; // rax
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-40h]
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v11; // [rsp+38h] [rbp-28h]
  RTL_SRWLOCK *v12[2]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+A0h] [rbp+40h] BYREF
  int v15; // [rsp+A8h] [rbp+48h] BYREF
  void *v16; // [rsp+B0h] [rbp+50h] BYREF

  v10 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v16 = 0LL;
  v15 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)v12, (RTL_SRWLOCK *)(a1 + 120), &v14);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v6 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v13,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v10, v6);
    v14 = XWinRT::detail::ReentrancyGuard<1>::hr(&v10);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 88);
      Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::_EraseAll(
        a1,
        &v16,
        &v15);
      v3 = v16;
      v4 = v7 != 0;
    }
    v2 = v11;
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(v12);
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::_Free(v3);
  if ( v5 >= 0 && v4 )
  {
    v9 = 0;
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v10,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           v9);
    v14 = v5;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v5;
}
