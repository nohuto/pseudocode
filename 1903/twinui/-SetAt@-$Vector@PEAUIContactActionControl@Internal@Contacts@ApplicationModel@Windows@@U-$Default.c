/*
 * XREFs of ?SetAt@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1801D9990
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155564 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??$?0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801D4B58 (--$-0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitSt.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801D5F64 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801D665C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801D909C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D92FC (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801DAA78 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0> > *this,
        unsigned int index,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControl *value)
{
  __int64 v3; // r13
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *v5; // r14
  bool fGit; // r15
  HRESULT v7; // ebx
  XWinRT::detail::ReentrancyGuard<1> *v8; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *paT; // r8
  __int64 v10; // r12
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > v11; // xmm0
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v12; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *pRefCookie; // rsi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v14; // rax
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-39h] BYREF
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > sNewValue; // [rsp+38h] [rbp-31h] BYREF
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > sOldValue; // [rsp+50h] [rbp-19h]
  XWinRT::detail::ReentrancyGuard<1> guard; // [rsp+60h] [rbp-9h] BYREF
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> tTmp; // [rsp+70h] [rbp+7h] BYREF
  XWinRT::detail::ReentrancyGuard<1> v21; // [rsp+80h] [rbp+17h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl *v22; // [rsp+E0h] [rbp+77h] BYREF
  HRESULT hr; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = value;
  v3 = index;
  hr = 0;
  guard._pGuard = 0LL;
  guard._hr = -2147483627;
  v5 = 0LL;
  fGit = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
    &sNewValue,
    &v22,
    &hr);
  v7 = hr;
  if ( hr < 0 )
  {
    pRefCookie = sNewValue._value._pRefCookie;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
    v7 = hr;
    if ( hr < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= this->_uSize )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      hr = -2147483637;
    }
    if ( v7 < 0 )
      goto LABEL_14;
    XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v21, this->_listeners, &this->_reentrancyGuard);
    XWinRT::detail::ReentrancyGuard<1>::operator=(&guard, v8);
    hr = XWinRT::detail::ReentrancyGuard<1>::hr(&guard);
    v7 = hr;
    if ( hr < 0 )
      goto LABEL_14;
    paT = this->_paT;
    tTmp._pRefCookie = 0LL;
    tTmp._fGit = 0;
    v10 = v3;
    if ( memmove_s(&tTmp, 0x10uLL, &paT[v3], 0x10uLL) )
    {
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      hr = -2147418113;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      pRefCookie = sNewValue._value._pRefCookie;
    }
    else
    {
      v11 = sNewValue;
      v12 = this->_paT;
      pRefCookie = 0LL;
      sNewValue._value._fGit = 0;
      v12[v10] = v11._value;
      v14 = this->_paT;
      ++this->_iVersion;
      sOldValue = (XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> >)tTmp;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v14[v10], 8)) )
        ++this->_uDemandCopy;
      fGit = sOldValue._value._fGit;
      v5 = sOldValue._value._pRefCookie;
      if ( tTmp._fGit )
        --this->_uDemandCopy;
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(&acquired);
  }
  if ( sNewValue._value._fGit )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)pRefCookie);
  }
  else if ( pRefCookie )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
  }
  sNewValue._value._fGit = 0;
  sNewValue._value._pRefCookie = 0LL;
  if ( fGit )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sOldValue._value._fGit = 0;
  sOldValue._value._pRefCookie = 0LL;
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           &guard,
           (Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtVectorChanged,
           (Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > & -(__int64)(this != 0LL)),
           CollectionChange_ItemChanged,
           v3);
    hr = v7;
  }
  if ( guard._pGuard )
    *guard._pGuard = 0;
  return (unsigned int)v7;
}
