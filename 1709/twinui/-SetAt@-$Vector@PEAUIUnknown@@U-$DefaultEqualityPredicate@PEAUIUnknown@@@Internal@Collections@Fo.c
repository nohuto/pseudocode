/*
 * XREFs of ?SetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z @ 0x18026D620
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18001D768 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x1800B767C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800B7738 (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1802197F8 (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z @ 0x18026AA38 (--$-0PEAUIUnknown@@@-$AutoValue@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@U-$DefaultLifetimeT.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *this,
        unsigned int index,
        IUnknown *value)
{
  __int64 v3; // r13
  XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *v5; // r14
  bool fGit; // r15
  int v7; // ebx
  XWinRT::detail::GitStorageType<IUnknown> *paT; // r8
  __int64 v9; // r12
  XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *pRefCookie; // rsi
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > v11; // xmm0
  XWinRT::detail::GitStorageType<IUnknown> *v12; // rax
  XWinRT::detail::GitStorageType<IUnknown> *v13; // rax
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > sNewValue; // [rsp+30h] [rbp-40h] BYREF
  XWinRT::detail::GitStorageType<IUnknown> tTmp; // [rsp+40h] [rbp-30h] BYREF
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > sOldValue; // [rsp+50h] [rbp-20h]
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+60h] [rbp-10h] BYREF
  IUnknown *v19; // [rsp+C0h] [rbp+50h] BYREF
  HRESULT guard; // [rsp+C8h] [rbp+58h] OVERLAPPED BYREF

  v19 = value;
  guard = 0;
  v3 = index;
  v5 = 0LL;
  fGit = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
    &sNewValue,
    &v19,
    &guard);
  v7 = guard;
  if ( guard < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
    goto LABEL_18;
  }
  XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &guard);
  v7 = guard;
  if ( guard >= 0 )
  {
    if ( (unsigned int)v3 >= this->_uSize )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&guard);
      paT = this->_paT;
      v7 = 0;
      tTmp._pRefCookie = 0LL;
      v9 = v3;
      tTmp._fGit = 0;
      if ( !memmove_s(&tTmp, 0x10uLL, &paT[v3], 0x10uLL) )
      {
        v11 = sNewValue;
        v12 = this->_paT;
        pRefCookie = 0LL;
        sNewValue._value._fGit = 0;
        v12[v9] = v11._value;
        v13 = this->_paT;
        ++this->_iVersion;
        sOldValue = (XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> >)tTmp;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13[v9], 8)) )
          ++this->_uDemandCopy;
        fGit = sOldValue._value._fGit;
        v5 = sOldValue._value._pRefCookie;
        if ( tTmp._fGit )
          --this->_uDemandCopy;
        goto LABEL_9;
      }
      v7 = -2147418113;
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
  }
LABEL_18:
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie
                                                                                            + 16LL))(pRefCookie);
  }
  if ( fGit )
  {
    XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v7;
}
