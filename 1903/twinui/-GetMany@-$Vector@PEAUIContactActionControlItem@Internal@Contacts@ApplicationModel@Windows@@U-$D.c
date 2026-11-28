/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E3B90
 * Callers:
 *     <none>
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@1@V231@@Z @ 0x180150538 (--$Construct@UIStringFeedbackItem@Feedback@Internal@Windows@@@InterfaceLifetimeTraits@XWinRT@@SA.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155528 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D92FC (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E47D0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Storage::IStorageFolder **value,
        unsigned int *actual)
{
  unsigned __int64 v6; // rbx
  Windows::Storage::IStorageFolder **v7; // rbp
  unsigned int v9; // esi
  unsigned int v10; // r14d
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v11; // r13
  unsigned __int64 v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int uSize; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v18; // rbx
  unsigned int v19; // ebp
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // r12d
  unsigned int v23; // edx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v24; // rbx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v25; // r15
  __int64 v26; // rbx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v27; // rbx
  __int64 v28; // rsi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *pRefCookie; // rcx
  HRESULT hr; // [rsp+20h] [rbp-68h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+28h] [rbp-60h] BYREF
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v33[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v34; // [rsp+90h] [rbp+8h]

  v6 = capacity;
  v7 = value;
  v34 = 0;
  hr = 0;
  v9 = 0;
  v10 = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v11 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy )
    goto LABEL_11;
  v12 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
    v12 = -1LL;
  v13 = (char *)operator new[](v12, &std::nothrow);
  v11 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)v13;
  if ( v13 )
    `vector constructor iterator'(
      v13,
      0x10uLL,
      v6,
      (void *(__fastcall *)(void *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  else
    v11 = 0LL;
  if ( v11 )
  {
LABEL_11:
    v14 = hr;
  }
  else
  {
    v14 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v14 >= 0 )
  {
    uSize = this->_uSize;
    v16 = startIndex;
    v34 = uSize;
    if ( startIndex > uSize )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      uSize = v34;
      v16 = startIndex;
    }
    if ( v14 >= 0 && capacity )
    {
      if ( this->_uDemandCopy )
      {
        do
        {
          v17 = v10 + v16;
          if ( v17 >= uSize )
            break;
          *(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *)v33 = this->_paT[v17];
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                  &v11[v10],
                  (__m128i *)v33);
          if ( v14 < 0 )
            break;
          uSize = v34;
          ++v10;
          v16 = startIndex;
        }
        while ( v10 < capacity );
      }
      else
      {
        v18 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **)value;
        v19 = v16;
        do
        {
          if ( v19 >= uSize )
            break;
          v14 = 0;
          *(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *)v33 = this->_paT[v19];
          v20 = v33[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v33, 8)) )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    v33[0],
                    v18);
          }
          else
          {
            *v18 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v33[0];
            if ( v20 )
              (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *))(*(_QWORD *)v20 + 8LL))(v20);
          }
          if ( v14 < 0 )
            break;
          uSize = v34;
          ++v9;
          ++v19;
          ++v18;
        }
        while ( v9 < capacity );
        v7 = value;
      }
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(&acquired);
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v9 )
    {
      v26 = v9;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v7++);
        --v26;
      }
      while ( v26 );
    }
    if ( v9 < v10 )
    {
      v27 = &v11[v9];
      v28 = v10 - v9;
      do
      {
        pRefCookie = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v27->_pRefCookie;
        if ( v27->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v27->_pRefCookie = 0LL;
        v27->_fGit = 0;
        ++v27;
        --v28;
      }
      while ( v28 );
    }
  }
  else
  {
    if ( v10 )
    {
      v21 = capacity;
      v22 = 0;
      if ( capacity )
      {
        v23 = v34;
        v24 = v11;
        v25 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **)v7;
        while ( v22 + startIndex < v23 )
        {
          *v25 = 0LL;
          v14 = 0;
          if ( v24->_fGit )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v24->_pRefCookie,
                    v25);
            if ( v14 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)v24->_pRefCookie);
              v24->_pRefCookie = 0LL;
              v24->_fGit = 0;
            }
            v23 = v34;
            v21 = capacity;
          }
          else
          {
            *v25 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v24->_pRefCookie;
            v24->_pRefCookie = 0LL;
          }
          if ( v14 < 0 )
            goto LABEL_44;
          ++v9;
          ++v22;
          ++v25;
          ++v24;
          if ( v22 >= v21 )
            break;
        }
      }
    }
    *actual = v9;
  }
  operator delete(v11);
  return (unsigned int)v14;
}
