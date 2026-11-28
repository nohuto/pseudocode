/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1801D9620
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     malloc_0 @ 0x1800AE8EF (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155564 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801D5F64 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801D665C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801D855C (-Initialize@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801D909C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D92FC (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801DAA78 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0>>::ReplaceAll(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *,1,1,0> > *this,
        unsigned int count,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControl **value)
{
  volatile int *pGuard; // r12
  unsigned int pLock; // edi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v6; // rsi
  unsigned int v7; // r13d
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl **v8; // rax
  HRESULT v10; // ebx
  __int64 v11; // r15
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v12; // rdi
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl *v13; // rdx
  XWinRT::detail::ReentrancyGuard<1> *v14; // rax
  HRESULT v15; // eax
  unsigned int uSize; // eax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *paT; // rax
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *v18; // rdi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *pRefCookie; // rcx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+30h] [rbp-30h] BYREF
  XWinRT::detail::ReentrancyGuard<1> guard; // [rsp+38h] [rbp-28h] BYREF
  XWinRT::detail::ReentrancyGuard<1> v23; // [rsp+48h] [rbp-18h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactActionControl **v24; // [rsp+B0h] [rbp+50h]
  HRESULT hr; // [rsp+B8h] [rbp+58h] BYREF

  v24 = value;
  hr = 0;
  pGuard = 0LL;
  pLock = 0;
  v6 = 0LL;
  guard._hr = -2147483627;
  v7 = 0;
  guard._pGuard = 0LL;
  LODWORD(acquired._pLock) = 0;
  v8 = value;
  if ( count )
  {
    v6 = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *)malloc_0(16LL * count);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v8 = v24;
    v7 = count;
  }
  v11 = 0LL;
  if ( v7 )
  {
    v12 = v6;
    while ( 1 )
    {
      v13 = *v8;
      v12->_pRefCookie = 0LL;
      v12->_fGit = 0;
      hr = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Initialize(
             v12,
             v13);
      v10 = hr;
      if ( hr < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v12, 8)) )
        ++LODWORD(acquired._pLock);
      v11 = (unsigned int)(v11 + 1);
      v8 = v24 + 1;
      ++v12;
      ++v24;
      if ( (unsigned int)v11 >= v7 )
      {
        if ( hr < 0 )
          break;
        pLock = (unsigned int)acquired._pLock;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, &hr);
    v10 = hr;
    if ( hr >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(&v23, this->_listeners, &this->_reentrancyGuard);
      XWinRT::detail::ReentrancyGuard<1>::operator=(&guard, v14);
      v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&guard);
      pGuard = guard._pGuard;
      v10 = v15;
      hr = v15;
      if ( v15 >= 0 )
      {
        uSize = this->_uSize;
        this->_uSize = v11;
        v11 = uSize;
        this->_uCapacity = v7;
        this->_uDemandCopy = pLock;
        paT = this->_paT;
        this->_paT = v6;
        v6 = paT;
        ++this->_iVersion;
      }
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(&acquired);
  }
  if ( v6 )
  {
    if ( (_DWORD)v11 )
    {
      v18 = v6;
      do
      {
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v18->_pRefCookie;
        if ( v18->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v18->_pRefCookie = 0LL;
        v18->_fGit = 0;
        ++v18;
        --v11;
      }
      while ( v11 );
    }
    free_0(v6);
  }
  if ( v10 >= 0 )
  {
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
            &guard,
            (Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtVectorChanged,
            (Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> > & -(__int64)(this != 0LL)),
            CollectionChange_Reset,
            0);
    hr = v10;
  }
  if ( pGuard )
    *pGuard = 0;
  return (unsigned int)v10;
}
