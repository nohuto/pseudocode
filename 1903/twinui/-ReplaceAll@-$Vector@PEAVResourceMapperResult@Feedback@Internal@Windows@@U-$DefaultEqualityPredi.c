/*
 * XREFs of ?ReplaceAll@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIResourceMapperResult@Feedback@25@@Z @ 0x180242D90
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Initialize@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180241934 (-Initialize@-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@Q.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> > *this,
        unsigned int count,
        Windows::Internal::Feedback::IResourceMapperResult **value)
{
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v6; // r13d
  int v9; // ebx
  __int64 v10; // rbp
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *v11; // rdi
  Windows::Internal::Feedback::IResourceMapperResult *v12; // rdx
  unsigned int uSize; // eax
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *paT; // rax
  _RTL_SRWLOCK *v15; // rcx
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *v16; // rdi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-38h] BYREF
  HRESULT guard; // [rsp+88h] [rbp+20h] OVERLAPPED BYREF

  guard = 0;
  v3 = 0LL;
  v4 = 0;
  v6 = 0;
  if ( count )
  {
    v3 = (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *)malloc(16LL * count);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = count;
  }
  v10 = 0LL;
  if ( v4 )
  {
    v11 = v3;
    while ( 1 )
    {
      v12 = *value;
      v11->_pRefCookie = 0LL;
      v11->_fGit = 0;
      guard = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::Initialize(v11, v12);
      v9 = guard;
      if ( guard < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v11, 8)) )
        ++v6;
      v10 = (unsigned int)(v10 + 1);
      ++value;
      ++v11;
      if ( (unsigned int)v10 >= v4 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
    v9 = guard;
    if ( guard >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      uSize = this->_uSize;
      v9 = 0;
      this->_uSize = v10;
      v10 = uSize;
      this->_uCapacity = v4;
      this->_uDemandCopy = v6;
      paT = this->_paT;
      this->_paT = v3;
      v3 = paT;
      ++this->_iVersion;
    }
    if ( acquired._pLock )
    {
      v15 = (_RTL_SRWLOCK *)&acquired._pLock->8;
      if ( acquired._pLock->kind == Kind_StaReentrancy )
        LODWORD(v15->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v15);
    }
  }
  if ( v3 )
  {
    if ( (_DWORD)v10 )
    {
      v16 = v3;
      do
      {
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v16->_pRefCookie;
        if ( v16->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v16->_pRefCookie = 0LL;
        v16->_fGit = 0;
        ++v16;
        --v10;
      }
      while ( v10 );
    }
    free(v3);
  }
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v9;
}
