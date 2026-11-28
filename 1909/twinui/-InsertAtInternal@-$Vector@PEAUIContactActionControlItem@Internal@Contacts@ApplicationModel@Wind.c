/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x1801E3050
 * Callers:
 *     ?Append@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E1DA0 (-Append@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 *     ?InsertAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E3040 (-InsertAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$.c)
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AC3B8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x1801556B0 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801D4A54 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801D514C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801D7B6C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D7E3C (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?ResizeStorage@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801D8350 (-ResizeStorage@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801D95B8 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801DEF74 (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // r9d
  int v12; // edx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int64 v15; // rax
  __int64 v16; // rax
  int v18; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-4Ch]
  unsigned int v20; // [rsp+38h] [rbp-48h]
  RTL_SRWLOCK *v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-28h] BYREF
  _DWORD *v24; // [rsp+60h] [rbp-20h]
  char v25[24]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+30h] BYREF

  v26 = a3;
  v18 = 0;
  v24 = 0LL;
  v23 = -2147483627;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)&v22,
    &v26,
    &v18);
  v7 = v18;
  if ( v18 < 0 )
  {
    v9 = v22;
    goto LABEL_26;
  }
  XWinRT::SerializingLockPolicy::Write(&v21, (RTL_SRWLOCK *)(a1 + 120), &v18);
  v7 = v18;
  if ( v18 >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 88);
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 88);
    if ( a2 <= v8 )
    {
      if ( v8 >= 0x7FFFFFFF )
        v7 = -2147024882;
      v18 = v7;
      if ( v7 >= 0 )
      {
        v10 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                (__int64)v25,
                *(_DWORD *)(a1 + 168),
                (_DWORD *)(a1 + 172));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v10);
        v18 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v11 = *(_DWORD *)(a1 + 92);
          if ( *(_DWORD *)(a1 + 88) + 1 > v11 )
          {
            v12 = 1;
            v20 = v11 + 1;
            v19 = (v11 >> 1) + v11;
            if ( v11 + 1 <= v19 )
              v12 = v11 >> 1;
            v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ResizeStorage(
                   a1,
                   v11 + v12);
            v18 = v7;
          }
          if ( v7 >= 0 )
          {
            v13 = *(_DWORD *)(a1 + 88);
            if ( a2 < v13
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 104) + 16LL * (a2 + 1)),
                   16LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 104) + 16LL * a2),
                   16LL * (v13 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
              v18 = -2147418113;
            }
            if ( v7 >= 0 )
            {
              v14 = v22;
              v15 = *(_QWORD *)(a1 + 104);
              v9 = 0LL;
              BYTE8(v22) = 0;
              *(_OWORD *)(v15 + 16LL * a2) = v14;
              v16 = *(_QWORD *)(a1 + 104);
              ++*(_DWORD *)(a1 + 88);
              ++*(_DWORD *)(a1 + 136);
              if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v16 + 16LL * a2), 8)) )
                ++*(_DWORD *)(a1 + 96);
              goto LABEL_8;
            }
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v18 = -2147483637;
    }
  }
  v9 = v22;
LABEL_8:
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(&v21);
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           1u,
           a2);
    v18 = v7;
  }
LABEL_26:
  if ( BYTE8(v22) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *(_QWORD *)&v22 = 0LL;
  BYTE8(v22) = 0;
  if ( v24 )
    *v24 = 0;
  return (unsigned int)v7;
}
