/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIJumpListItem@StartScreen@UI@5@_N@Z @ 0x18006B4D4
 * Callers:
 *     ?Append@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x18006B4C0 (-Append@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJumpLi.c)
 *     ?InsertAt@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802A2250 (-InsertAt@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJump.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     malloc_0 @ 0x1800AE8EF (malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18015783C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0>>::InsertAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *this,
        unsigned int index,
        Windows::UI::StartScreen::IJumpListItem *value,
        bool fLast)
{
  int v7; // edi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v8; // r14
  char v9; // r15
  $3043053DD2479959E93AA00DCE58252F *v10; // r12
  unsigned int uSize; // eax
  unsigned int v12; // ecx
  unsigned int uCapacity; // r8d
  int v14; // edi
  unsigned int v15; // edi
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *paT; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *v17; // rax
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v19; // rax
  Windows::Internal::Details::Git *v20; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v21; // rbx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v22; // [rsp+38h] [rbp-38h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v25; // [rsp+50h] [rbp-20h]
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *> > sNewValue; // [rsp+58h] [rbp-18h]
  XWinRT::detail::ReentrancyGuard<0> v27; // [rsp+C0h] [rbp+50h] BYREF
  bool v28; // [rsp+C8h] [rbp+58h]

  v28 = fLast;
  v24 = -2LL;
  v7 = 0;
  v8 = 0LL;
  sNewValue._value._pRefCookie = 0LL;
  v9 = 0;
  sNewValue._value._fGit = 0;
  if ( value )
  {
    v22.ptr_ = 0LL;
    if ( value->QueryInterface(value, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&v22) < 0 )
    {
      v19 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)operator new(8uLL, &std::nothrow);
      v21 = v19;
      v25 = v19;
      if ( v19 )
      {
        v19->_refs = 1;
        v19->_gitCookie = 0;
      }
      else
      {
        v21 = 0LL;
      }
      if ( v21 )
      {
        v7 = Windows::Internal::Details::Git::Acquire(v20);
        if ( v7 >= 0 )
          v7 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
                 Windows::Internal::Details::_git._spGit.ptr_,
                 value,
                 &GUID_7adb6717_8b5d_4820_995b_9b418dbe48b0,
                 &v21->_gitCookie);
        if ( v7 < 0 )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v21);
        }
        else
        {
          v8 = v21;
          sNewValue._value._pRefCookie = v21;
          v9 = 1;
          sNewValue._value._fGit = 1;
        }
      }
      else
      {
        v7 = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      if ( v7 < 0 )
      {
        v8 = 0LL;
        sNewValue._value._pRefCookie = 0LL;
        v9 = 0;
        sNewValue._value._fGit = 0;
      }
    }
    else
    {
      v9 = 0;
      sNewValue._value._fGit = 0;
      v8 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)value;
      sNewValue._value._pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)value;
      value->AddRef(value);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  if ( v7 >= 0 )
  {
    acquired._pLock = &this->_comLock;
    v10 = &this->_comLock.8;
    if ( this->_comLock.kind == Kind_StaReentrancy )
    {
      if ( !v10->asSrl._val )
        v10->asSrl._val = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->_comLock.8);
    }
    if ( v28 )
      index = this->_uSize;
    uSize = this->_uSize;
    if ( index > uSize )
    {
      v7 = -2147483637;
LABEL_52:
      RoOriginateError((unsigned int)v7, 0LL);
      goto LABEL_21;
    }
    if ( uSize < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v27, *(_BYTE *)&this->_listeners, &this->_reentrancyGuard);
      v12 = this->_uSize;
      uCapacity = this->_uCapacity;
      if ( v12 + 1 <= uCapacity )
      {
        v15 = this->_uCapacity;
LABEL_18:
        if ( index >= v12
          || !memmove_s(&this->_paT[index + 1], 16LL * (v15 - index - 1), &this->_paT[index], 16LL * (v12 - index)) )
        {
          this->_paT[index] = sNewValue._value;
          v8 = 0LL;
          sNewValue._value._pRefCookie = 0LL;
          v9 = 0;
          sNewValue._value._fGit = 0;
          ++this->_uSize;
          ++this->_iVersion;
          v7 = 0;
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)this->_paT[index], 8)) )
            ++this->_uDemandCopy;
          goto LABEL_21;
        }
        v7 = -2147418113;
        goto LABEL_52;
      }
      v14 = 1;
      if ( uCapacity + 1 <= (uCapacity >> 1) + uCapacity )
        v14 = uCapacity >> 1;
      v15 = uCapacity + v14;
      paT = this->_paT;
      if ( paT )
        v17 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)realloc(paT, 16LL * v15);
      else
        v17 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *)malloc_0(16LL * v15);
      if ( v17 )
      {
        this->_paT = v17;
        this->_uCapacity = v15;
        v12 = this->_uSize;
        goto LABEL_18;
      }
    }
    v7 = -2147024882;
LABEL_21:
    if ( this != (Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> > *)-104LL )
    {
      if ( this->_comLock.kind == Kind_StaReentrancy )
        v10->asSrl._val += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)&this->_comLock.8);
      acquired._pLock = 0LL;
    }
    if ( v7 >= 0 )
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  }
  if ( v9 )
  {
    XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sNewValue._value._fGit = 0;
  sNewValue._value._pRefCookie = 0LL;
  return (unsigned int)v7;
}
