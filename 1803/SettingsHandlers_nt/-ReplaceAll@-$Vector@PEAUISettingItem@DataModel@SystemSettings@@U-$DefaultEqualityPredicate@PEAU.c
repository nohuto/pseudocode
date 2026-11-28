/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800A6140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180095820 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180097D64 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Initialize@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009DFE4 (-Initialize@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAJPEAUIS.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800A5998 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A83F8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800AC130 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E6CB4 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 *v3; // rax
  _DWORD *v6; // r12
  __m128i *v7; // rsi
  unsigned int v8; // r13d
  int v9; // edi
  int v10; // ebx
  __int64 v11; // r15
  __m128i *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // eax
  __m128i *v16; // rax
  RTL_SRWLOCK *v17; // rcx
  __m128i *v18; // rdi
  __int64 v19; // rcx
  int v21; // [rsp+30h] [rbp-40h]
  int v22; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v23; // [rsp+48h] [rbp-28h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp-20h] BYREF
  char v25[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v26; // [rsp+C0h] [rbp+50h]
  int v27; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a3;
  v3 = a3;
  v27 = 0;
  v22 = -2147483627;
  v6 = 0LL;
  v23 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v21 = 0;
  if ( a2 )
  {
    v7 = (__m128i *)malloc(16LL * a2);
    if ( !v7 )
    {
      v10 = -2147024882;
      v27 = -2147024882;
      goto LABEL_31;
    }
    v8 = a2;
    v3 = v26;
  }
  v11 = 0LL;
  if ( v8 )
  {
    v12 = v7;
    while ( 1 )
    {
      v13 = *v3;
      v12->m128i_i64[0] = 0LL;
      v12->m128i_i8[8] = 0;
      v10 = XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::Initialize((__int64)v12, v13);
      v27 = v10;
      if ( v10 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v12, 8)) )
        ++v21;
      v11 = (unsigned int)(v11 + 1);
      v3 = ++v26;
      ++v12;
      if ( (unsigned int)v11 >= v8 )
      {
        v9 = v21;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v24, a1 + 120, &v27);
    v10 = v27;
    if ( v27 >= 0 )
    {
      v14 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v25,
              *(_DWORD *)(a1 + 168),
              (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v22, v14);
      v10 = XWinRT::detail::ReentrancyGuard<1>::hr(&v22);
      v27 = v10;
      v6 = v23;
      if ( v10 >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 88) = v11;
        v11 = v15;
        *(_DWORD *)(a1 + 92) = v8;
        *(_DWORD *)(a1 + 96) = v9;
        v16 = *(__m128i **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v7;
        v7 = v16;
        ++*(_DWORD *)(a1 + 136);
      }
    }
    if ( v24 )
    {
      v17 = v24 + 1;
      if ( LODWORD(v24->Ptr) == 1 )
        LODWORD(v17->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v17);
      v24 = 0LL;
    }
  }
  if ( v7 )
  {
    if ( (_DWORD)v11 )
    {
      v18 = v7;
      do
      {
        v19 = v18->m128i_i64[0];
        if ( v18->m128i_i8[8] )
        {
          XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v19);
        }
        else if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v18->m128i_i8[8] = 0;
        v18->m128i_i64[0] = 0LL;
        ++v18;
        --v11;
      }
      while ( v11 );
    }
    free(v7);
  }
  if ( v10 >= 0 )
  {
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            &v22,
            a1 + 144,
            (a1 + 16) & -(__int64)(a1 != 0),
            0LL,
            0);
    v27 = v10;
  }
LABEL_31:
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v10;
}
