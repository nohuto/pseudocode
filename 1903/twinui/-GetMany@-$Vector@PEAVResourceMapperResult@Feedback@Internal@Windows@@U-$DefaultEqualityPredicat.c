/*
 * XREFs of ?GetMany@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIResourceMapperResult@Feedback@25@PEAI@Z @ 0x1802408A0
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
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180242068 (-Localize@ReferencedGitCookie@-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Internal::Feedback::IResourceMapperResult **value,
        unsigned int *actual)
{
  unsigned int v7; // esi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rbx
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v10; // r14
  unsigned __int64 v11; // rax
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v12; // rax
  int v13; // edi
  unsigned int uSize; // ecx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  Windows::Internal::Feedback::IResourceMapperResult **v18; // rbx
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v19; // rcx
  unsigned int v20; // r13d
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v21; // rbx
  Windows::Internal::Feedback::IResourceMapperResult **v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // rbx
  Windows::Storage::IStorageFolder **v25; // r14
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v26; // rbx
  __int64 v27; // rsi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v28; // rcx
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v30; // [rsp+20h] [rbp-38h]
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+28h] [rbp-30h] BYREF
  __int64 v32; // [rsp+30h] [rbp-28h]
  XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *v33[2]; // [rsp+40h] [rbp-18h] BYREF
  HRESULT hr; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+A8h] [rbp+50h]
  unsigned int v36; // [rsp+B0h] [rbp+58h]
  Windows::Internal::Feedback::IResourceMapperResult **ppObject; // [rsp+B8h] [rbp+60h]

  ppObject = value;
  v35 = startIndex;
  v32 = -2LL;
  v7 = 0;
  v8 = 0;
  v36 = 0;
  hr = 0;
  v9 = capacity;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  *actual = 0;
  v10 = 0LL;
  v30 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy )
    goto LABEL_11;
  v11 = 16 * v9;
  if ( !is_mul_ok(v9, 0x10uLL) )
    v11 = -1LL;
  v12 = (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *)operator new[](v11, &std::nothrow);
  v10 = v12;
  v30 = v12;
  v33[0] = v12;
  if ( v12 )
  {
    `vector constructor iterator'(
      (char *)v12,
      0x10uLL,
      v9,
      (void *(__fastcall *)(void *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  else
  {
    v10 = 0LL;
    v30 = 0LL;
  }
  if ( v10 )
  {
LABEL_11:
    v13 = hr;
  }
  else
  {
    v13 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v13 >= 0 )
  {
    uSize = this->_uSize;
    v36 = uSize;
    v15 = v35;
    if ( v35 > uSize )
    {
      v13 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      uSize = v36;
      v15 = v35;
    }
    if ( v13 >= 0 )
    {
      if ( this->_uDemandCopy )
      {
        if ( capacity )
        {
          do
          {
            v16 = v8 + v15;
            if ( v16 >= uSize )
              break;
            *(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *)v33 = this->_paT[v16];
            v13 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Internal::Feedback::IStringFeedbackItem>(
                    (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)&v10[2 * v8],
                    (__m128i *)v33);
            if ( v13 < 0 )
              break;
            ++v8;
            uSize = v36;
            v15 = v35;
          }
          while ( v8 < capacity );
        }
      }
      else if ( capacity )
      {
        v17 = v15;
        v18 = ppObject;
        do
        {
          if ( v17 >= uSize )
            break;
          *(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult> *)v33 = this->_paT[v17];
          v13 = 0;
          v19 = v33[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v33, 8)) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
                    v33[0],
                    v18);
          }
          else
          {
            *v18 = (Windows::Internal::Feedback::IResourceMapperResult *)v33[0];
            if ( v19 )
              (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *))(*(_QWORD *)v19 + 8LL))(v19);
          }
          if ( v13 < 0 )
            break;
          ++v7;
          ++v17;
          ++v18;
          uSize = v36;
        }
        while ( v7 < capacity );
      }
    }
  }
  if ( acquired._pLock )
  {
    if ( acquired._pLock->kind == Kind_StaReentrancy )
      --acquired._pLock->asSrl._val;
    else
      ReleaseSRWLockShared((PSRWLOCK)&acquired._pLock->8);
    acquired._pLock = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_49:
    if ( v7 )
    {
      v24 = v7;
      v25 = (Windows::Storage::IStorageFolder **)ppObject;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v25++);
        --v24;
      }
      while ( v24 );
    }
    if ( v7 < v8 )
    {
      v26 = &v30[2 * v7];
      v27 = v8 - v7;
      do
      {
        v28 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)*v26;
        if ( LOBYTE(v26[1]._refs) )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v28);
        }
        else if ( v28 )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)v28 + 16LL))(v28);
        }
        LOBYTE(v26[1]._refs) = 0;
        *v26 = 0LL;
        v26 += 2;
        --v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( v8 )
    {
      v20 = 0;
      if ( capacity )
      {
        v21 = v30;
        v22 = ppObject;
        v23 = v36;
        while ( v20 + v35 < v23 )
        {
          *v22 = 0LL;
          v13 = 0;
          if ( LOBYTE(v21[1]._refs) )
          {
            v13 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
                    *(XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie **)v21,
                    v22);
            if ( v13 >= 0 )
            {
              XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(*(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie **)v21);
              LOBYTE(v21[1]._refs) = 0;
              *v21 = 0LL;
            }
            v23 = v36;
          }
          else
          {
            *v22 = (Windows::Internal::Feedback::IResourceMapperResult *)*v21;
            *v21 = 0LL;
          }
          if ( v13 < 0 )
            goto LABEL_49;
          ++v7;
          ++v20;
          ++v22;
          v21 += 2;
          if ( v20 >= capacity )
            break;
        }
      }
    }
    *actual = v7;
  }
  operator delete[](v30);
  return (unsigned int)v13;
}
