/*
 * XREFs of ?SetAt@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIResourceMapperResult@Feedback@25@@Z @ 0x18022A3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800922C4 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180094140 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x180141BBC (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180144CF8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$?0PEAUIResourceMapperResult@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIResourceMapperResult@Feedback@Internal@Windows@@PEAJ@Z @ 0x180228174 (--$-0PEAUIResourceMapperResult@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIResou.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r14
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-10h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+50h] BYREF
  int v16; // [rsp+C8h] [rbp+58h] BYREF

  v15 = a3;
  v11[1] = (RTL_SRWLOCK *)-2LL;
  v3 = a2;
  v16 = 0;
  v5 = 0LL;
  *(_QWORD *)&v12 = 0LL;
  BYTE8(v12) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>(
    (__int64)&v13,
    &v15,
    &v16);
  v6 = v16;
  if ( v16 < 0 )
  {
    v8 = v13;
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(v11, (RTL_SRWLOCK *)(a1 + 104), &v16);
  v6 = v16;
  if ( v16 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v16);
      v6 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      v7 = 16 * v3;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 88)), 0x10uLL) )
      {
        *(_OWORD *)(v7 + *(_QWORD *)(a1 + 88)) = v13;
        v8 = 0LL;
        *(_QWORD *)&v13 = 0LL;
        BYTE8(v13) = 0;
        ++*(_DWORD *)(a1 + 120);
        v12 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v7 + *(_QWORD *)(a1 + 88)), 8)) )
          ++*(_DWORD *)(a1 + 80);
        v5 = v12;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 80);
        goto LABEL_9;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v8 = v13;
LABEL_9:
  if ( v11[0] )
  {
    v9 = v11[0] + 1;
    if ( v11[0]->Ptr == (PVOID)1 )
      LODWORD(v9->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v9);
    v11[0] = 0LL;
  }
LABEL_19:
  if ( BYTE8(v13) )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  BYTE8(v13) = 0;
  *(_QWORD *)&v13 = 0LL;
  if ( BYTE8(v12) )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v12) = 0;
  *(_QWORD *)&v12 = 0LL;
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v6;
}
