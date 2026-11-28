/*
 * XREFs of ??$Construct@UIJumpListItem@StartScreen@UI@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@1@PEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x18029E930
 * Callers:
 *     ??$?0PEAUIJumpListItem@StartScreen@UI@Windows@@@?$AutoValue@V?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIJumpListItem@StartScreen@UI@Windows@@PEAJ@Z @ 0x18029E8A8 (--$-0PEAUIJumpListItem@StartScreen@UI@Windows@@@-$AutoValue@V-$GitStorageType@UIJumpListItem@Sta.c)
 *     ?ReplaceAll@?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802A3460 (-ReplaceAll@-$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U-$DefaultEqualityPredicate@PEAVJu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18015783C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<Windows::UI::StartScreen::IJumpListItem>(
        XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem> *uninitializedElement,
        Windows::UI::StartScreen::IJumpListItem *source)
{
  unsigned int v4; // ebx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v5; // rax
  Windows::Internal::Details::Git *v6; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v7; // rdi
  int v8; // ebp
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+60h] [rbp+8h] BYREF
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v11; // [rsp+68h] [rbp+10h]

  v4 = 0;
  uninitializedElement->_pRefCookie = 0LL;
  uninitializedElement->_fGit = 0;
  if ( source )
  {
    v10.ptr_ = 0LL;
    if ( source->QueryInterface(source, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&v10) < 0 )
    {
      v5 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)operator new(8uLL, &std::nothrow);
      v7 = v5;
      v11 = v5;
      if ( v5 )
      {
        v5->_refs = 1;
        v5->_gitCookie = 0;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v8 = Windows::Internal::Details::Git::Acquire(v6);
        if ( v8 >= 0 )
          v8 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
                 Windows::Internal::Details::_git._spGit.ptr_,
                 source,
                 &GUID_7adb6717_8b5d_4820_995b_9b418dbe48b0,
                 &v7->_gitCookie);
        if ( v8 < 0 )
        {
          XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v7);
        }
        else
        {
          uninitializedElement->_pRefCookie = v7;
          uninitializedElement->_fGit = 1;
        }
      }
      else
      {
        v8 = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      return (unsigned int)v8;
    }
    else
    {
      uninitializedElement->_fGit = 0;
      uninitializedElement->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)source;
      source->AddRef(source);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  return v4;
}
