/*
 * XREFs of ?GetAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x180026330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x1802A22F4 (-Localize@ReferencedGitCookie@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::GetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *this,
        unsigned int index,
        IUnknown **returnValue)
{
  __int64 v4; // r12
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *pRefCookie; // rdi
  char v7; // r13
  XWinRT::ComLock *p_comLock; // rbp
  XWinRT::ComLock *v9; // rbx
  _RTL_SRWLOCK *v10; // r14
  int v11; // esi
  __m128i v13; // [rsp+30h] [rbp-38h]
  XWinRT::ComLock *acquired; // [rsp+70h] [rbp+8h]

  v4 = index;
  *returnValue = 0LL;
  pRefCookie = 0LL;
  v7 = 0;
  p_comLock = &this->_comLock;
  v9 = &this->_comLock;
  acquired = &this->_comLock;
  v10 = (_RTL_SRWLOCK *)&this->_comLock.8;
  if ( this->_comLock.kind == Kind_StaReentrancy )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)&this->_comLock.8);
  }
  if ( (unsigned int)v4 >= this->_uSize )
  {
    v11 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    if ( *returnValue )
    {
      (*returnValue)->Release(*returnValue);
      *returnValue = 0LL;
    }
    v13 = (__m128i)this->_paT[v4];
    v7 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 8));
    pRefCookie = this->_paT[v4]._pRefCookie;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13.m128i_i64[0]);
      v9 = acquired;
    }
    else if ( v13.m128i_i64[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13.m128i_i64[0] + 8LL))(v13.m128i_i64[0]);
    }
    v11 = 0;
  }
  if ( p_comLock )
  {
    if ( v9->kind == Kind_StaReentrancy )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v11 >= 0 )
  {
    *returnValue = 0LL;
    v11 = 0;
    if ( v7 )
    {
      v11 = XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie::Localize(
              pRefCookie,
              (Windows::UI::StartScreen::IJumpListItem **)returnValue);
      if ( v11 >= 0 )
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(pRefCookie);
    }
    else
    {
      *returnValue = (IUnknown *)pRefCookie;
    }
  }
  return (unsigned int)v11;
}
