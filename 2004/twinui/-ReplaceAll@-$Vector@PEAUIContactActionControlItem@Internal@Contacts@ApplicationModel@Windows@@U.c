/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801C5850
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B3904 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free_0 @ 0x1800B6BE3 (free_0.c)
 *     malloc_0 @ 0x1800B6BEF (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801B60D8 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801B6800 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801B941C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801B96EC (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801BAF10 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801C4F9C (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  _DWORD *v3; // r15
  int v4; // r13d
  __int64 *v6; // rsi
  unsigned int v7; // edi
  __int64 *v8; // rax
  int v10; // ebx
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rdx
  int v14; // ecx
  int *v15; // rax
  int v16; // eax
  unsigned int v17; // eax
  __int64 *v18; // rax
  RTL_SRWLOCK *v19; // rcx
  __int64 *v20; // rdi
  __int64 v21; // rcx
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-10h]
  __int64 *v27; // [rsp+B0h] [rbp+50h]
  int v28; // [rsp+B8h] [rbp+58h] BYREF

  v27 = a3;
  v28 = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0LL;
  v25 = -2147483627;
  v7 = 0;
  v26 = 0LL;
  LODWORD(v23) = 0;
  v8 = a3;
  if ( a2 )
  {
    v6 = (__int64 *)malloc_0(16LL * a2);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v8 = v27;
    v7 = a2;
  }
  v11 = 0LL;
  if ( v7 )
  {
    v12 = (__int64)v6;
    while ( 1 )
    {
      v13 = *v8;
      *(_QWORD *)v12 = 0LL;
      *(_BYTE *)(v12 + 8) = 0;
      v24 = v12;
      v28 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
              v12,
              v13);
      v10 = v28;
      if ( v28 < 0 )
        break;
      v11 = (unsigned int)(v11 + 1);
      v12 += 16LL;
      v8 = ++v27;
      v14 = (_DWORD)v23 + 1;
      if ( !*(_BYTE *)(v24 + 8) )
        v14 = (int)v23;
      LODWORD(v23) = v14;
      if ( (unsigned int)v11 >= v7 )
      {
        if ( v28 < 0 )
          break;
        v4 = v14;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(a1 + 120), &v28);
    v10 = v28;
    if ( v28 >= 0 )
    {
      v15 = (int *)XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                     (__int64)&v24,
                     *(_DWORD *)(a1 + 168),
                     (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v25, v15);
      v16 = XWinRT::detail::ReentrancyGuard<1>::hr(&v25);
      v3 = v26;
      v10 = v16;
      v28 = v16;
      if ( v16 >= 0 )
      {
        v17 = *(_DWORD *)(a1 + 88);
        ++*(_DWORD *)(a1 + 136);
        *(_DWORD *)(a1 + 88) = v11;
        v11 = v17;
        v18 = *(__int64 **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v6;
        v6 = v18;
        *(_DWORD *)(a1 + 92) = v7;
        *(_DWORD *)(a1 + 96) = v4;
      }
    }
    if ( v23 )
    {
      v19 = v23 + 1;
      if ( LODWORD(v23->Ptr) == 1 )
        LODWORD(v19->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v19);
      v23 = 0LL;
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v11 )
    {
      v20 = v6;
      do
      {
        v21 = *v20;
        if ( *((_BYTE *)v20 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v21);
        }
        else if ( v21 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        *v20 = 0LL;
        *((_BYTE *)v20 + 8) = 0;
        v20 += 2;
        --v11;
      }
      while ( v11 );
    }
    free_0(v6);
  }
  if ( v10 >= 0 )
  {
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
            (__int64)&v25,
            a1 + 144,
            (a1 + 16) & -(__int64)(a1 != 0),
            0,
            0);
    v28 = v10;
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v10;
}
