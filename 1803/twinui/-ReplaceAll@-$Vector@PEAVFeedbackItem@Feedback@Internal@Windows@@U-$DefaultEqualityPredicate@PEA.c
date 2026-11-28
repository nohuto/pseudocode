/*
 * XREFs of ?ReplaceAll@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIFeedbackItem@Feedback@25@@Z @ 0x1801C0190
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180006690 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180043AB0 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180043BBC (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     free_0 @ 0x180057FDE (free_0.c)
 *     malloc_0 @ 0x180057FE4 (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180096800 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x1801BF614 (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAU.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801BFF78 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __m128i *v3; // rsi
  unsigned int v4; // r15d
  int v6; // r13d
  int v9; // ebx
  __int64 v10; // rbp
  __m128i *v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // eax
  __m128i *v14; // rax
  __m128i *v15; // rdi
  __int64 v16; // rcx
  RTL_SRWLOCK *v18[2]; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0;
  if ( a2 )
  {
    v3 = (__m128i *)malloc_0(16LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v10 = 0LL;
  if ( v4 )
  {
    v11 = v3;
    while ( 1 )
    {
      v12 = *a3;
      v11->m128i_i64[0] = 0LL;
      v11->m128i_i8[8] = 0;
      v19 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Initialize((__int64)v11, v12);
      v9 = v19;
      if ( v19 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
        ++v6;
      v10 = (unsigned int)(v10 + 1);
      ++a3;
      ++v11;
      if ( (unsigned int)v10 >= v4 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    XWinRT::SerializingLockPolicy::Write((__int64)v18, (RTL_SRWLOCK *)(a1 + 104), &v19);
    v9 = v19;
    if ( v19 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v19);
      v13 = *(_DWORD *)(a1 + 72);
      v9 = 0;
      *(_DWORD *)(a1 + 72) = v10;
      v10 = v13;
      *(_DWORD *)(a1 + 76) = v4;
      *(_DWORD *)(a1 + 80) = v6;
      v14 = *(__m128i **)(a1 + 88);
      *(_QWORD *)(a1 + 88) = v3;
      v3 = v14;
      ++*(_DWORD *)(a1 + 120);
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(v18);
  }
  if ( v3 )
  {
    if ( (_DWORD)v10 )
    {
      v15 = v3;
      do
      {
        v16 = v15->m128i_i64[0];
        if ( v15->m128i_i8[8] )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v16);
        }
        else if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v15->m128i_i64[0] = 0LL;
        v15->m128i_i8[8] = 0;
        ++v15;
        --v10;
      }
      while ( v10 );
    }
    free_0(v3);
  }
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v9;
}
