/*
 * XREFs of ?SetAt@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIResourceMapperResult@Feedback@25@@Z @ 0x180243160
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ??$?0PEAUIResourceMapperResult@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIResourceMapperResult@Feedback@Internal@Windows@@PEAJ@Z @ 0x18023DBF4 (--$-0PEAUIResourceMapperResult@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIResou.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> > *this,
        unsigned int index,
        Windows::Internal::Feedback::IResourceMapperResult *value)
{
  __int64 v3; // r12
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v5; // r14
  int v6; // ebx
  __int64 v7; // r15
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *pRefCookie; // rsi
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *> > sOldValue; // [rsp+40h] [rbp-30h]
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *> > sNewValue; // [rsp+50h] [rbp-20h] BYREF
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> tTmp; // [rsp+60h] [rbp-10h] BYREF
  Windows::Internal::Feedback::IResourceMapperResult *v15; // [rsp+C0h] [rbp+50h] BYREF
  HRESULT guard; // [rsp+C8h] [rbp+58h] OVERLAPPED BYREF

  v15 = value;
  v11 = -2LL;
  v3 = index;
  guard = 0;
  v5 = 0LL;
  sOldValue._value._pRefCookie = 0LL;
  sOldValue._value._fGit = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>>(
    &sNewValue,
    &v15,
    &guard);
  v6 = guard;
  if ( guard < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
  v6 = guard;
  if ( guard >= 0 )
  {
    if ( (unsigned int)v3 >= this->_uSize )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      v6 = 0;
      tTmp._pRefCookie = 0LL;
      tTmp._fGit = 0;
      v7 = v3;
      if ( !memmove_s(&tTmp, 0x10uLL, &this->_paT[v3], 0x10uLL) )
      {
        this->_paT[v7] = sNewValue._value;
        pRefCookie = 0LL;
        sNewValue._value._pRefCookie = 0LL;
        sNewValue._value._fGit = 0;
        ++this->_iVersion;
        sOldValue = (XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *> >)tTmp;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)this->_paT[v7], 8)) )
          ++this->_uDemandCopy;
        v5 = sOldValue._value._pRefCookie;
        if ( tTmp._fGit )
          --this->_uDemandCopy;
        goto LABEL_9;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  pRefCookie = sNewValue._value._pRefCookie;
LABEL_9:
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      acquired._pLock->asSrl._val += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
LABEL_19:
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
  }
  sNewValue._value._fGit = 0;
  sNewValue._value._pRefCookie = 0LL;
  if ( sOldValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sOldValue._value._fGit = 0;
  sOldValue._value._pRefCookie = 0LL;
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v6;
}
