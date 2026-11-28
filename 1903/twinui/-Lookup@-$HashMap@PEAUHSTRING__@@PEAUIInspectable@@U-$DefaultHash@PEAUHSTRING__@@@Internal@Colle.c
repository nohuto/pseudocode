/*
 * XREFs of ?Lookup@?$HashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006DE10
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18006D4B0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x18006DFF8 (--RStringEquals@XWinRT@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1802A22BC (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Lookup(
        Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> > *this,
        HSTRING key,
        IInspectable **value)
{
  int v6; // edi
  XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie *v7; // r14
  XWinRT::ComLock *p_comLock; // rbx
  bool v9; // zf
  _RTL_SRWLOCK *v10; // r15
  PCWSTR StringRawBuffer; // r8
  unsigned int v12; // r12d
  XWinRT::StringEquals *v13; // rcx
  unsigned __int64 v14; // rdx
  XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable> > >::CNode **m_ppBins; // r8
  XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable> > >::CNode *i; // rsi
  char v17; // si
  int v19; // eax
  UINT32 length; // [rsp+20h] [rbp-58h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+28h] [rbp-50h]
  XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie *v22[2]; // [rsp+30h] [rbp-48h]
  XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable> > >::CNode *fEquals; // [rsp+80h] [rbp+8h] BYREF
  int v24; // [rsp+98h] [rbp+20h]

  if ( this->_initialized )
  {
    v6 = 0;
  }
  else
  {
    v6 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
  }
  LOBYTE(v24) = 0;
  v7 = 0LL;
  if ( v6 < 0 )
  {
LABEL_33:
    *value = 0LL;
    return (unsigned int)v6;
  }
  p_comLock = &this->_comLock;
  v9 = this->_comLock.kind == Kind_StaReentrancy;
  v10 = (_RTL_SRWLOCK *)&this->_comLock.8;
  acquired._pLock = &this->_comLock;
  if ( v9 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)&this->_comLock.8);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(key, &length);
  v12 = -2128831035;
  v13 = 0LL;
  v14 = 2LL * length;
  if ( v14 )
  {
    do
    {
      v19 = *((unsigned __int8 *)StringRawBuffer + (_QWORD)v13++);
      v12 = 16777619 * (v12 ^ v19);
    }
    while ( (unsigned __int64)v13 < v14 );
  }
  m_ppBins = this->_hashMap.m_ppBins;
  if ( m_ppBins )
  {
    v14 = v12 % this->_hashMap.m_nBins;
    for ( i = m_ppBins[v14]; i; i = i->m_pNext )
    {
      if ( i->m_nHash == v12 )
      {
        v6 = XWinRT::StringEquals::operator()(v13, i->m_key, key, (bool *)&fEquals);
        if ( v6 < 0 )
        {
          i = fEquals;
          goto LABEL_14;
        }
        if ( (_BYTE)fEquals )
          goto LABEL_13;
      }
    }
  }
  i = 0LL;
LABEL_13:
  v6 = 0;
LABEL_14:
  if ( v6 >= 0 )
    v6 = 0;
  if ( v6 < 0 )
    goto LABEL_32;
  if ( !i )
  {
    v6 = -2147483637;
LABEL_32:
    v17 = v24;
    goto LABEL_22;
  }
  *(XWinRT::detail::GitStorageType<IInspectable> *)v22 = i->m_value;
  v7 = v22[0];
  v17 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v22, 8));
  if ( v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v22[0]);
    p_comLock = acquired._pLock;
  }
  else if ( v22[0] )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie *, unsigned __int64, XWinRT::XHashMap<HSTRING__ *,XWinRT::detail::GitStorageType<IInspectable>,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0> >::KeyTraits,XWinRT::CElementTraits<XWinRT::detail::GitStorageType<IInspectable> > >::CNode **, _QWORD))(*(_QWORD *)v22[0] + 8LL))(
      v22[0],
      v14,
      m_ppBins,
      0LL);
  }
  v6 = 0;
LABEL_22:
  if ( p_comLock )
  {
    if ( p_comLock->kind == Kind_StaReentrancy )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v6 < 0 )
    goto LABEL_33;
  *value = 0LL;
  v6 = 0;
  if ( v17 )
  {
    v6 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v7, value);
    if ( v6 >= 0 )
      XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release((XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)v7);
  }
  else
  {
    *value = (IInspectable *)v7;
  }
  if ( v6 < 0 )
    goto LABEL_33;
  return (unsigned int)v6;
}
