/*
 * XREFs of ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18022E130
 * Callers:
 *     ??$?0PEAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIFeedbackItem@Feedback@Internal@Windows@@PEAJ@Z @ 0x18022C100 (--$-0PEAUIFeedbackItem@Feedback@Internal@Windows@@@-$AutoValue@V-$GitStorageType@UIFeedbackItem@.c)
 *     ?ReplaceAll@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIFeedbackItem@Feedback@25@@Z @ 0x18022EA30 (-ReplaceAll@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18015783C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Initialize(
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem> *this,
        Windows::Internal::Feedback::IFeedbackItem *pObject)
{
  unsigned int v4; // ebx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v6; // rax
  Windows::Internal::Details::Git *v7; // rcx
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v8; // rdi
  int v9; // esi
  Microsoft::WRL::ComPtr<IAgileObject> agileObj; // [rsp+68h] [rbp+10h] BYREF
  XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *v11; // [rsp+70h] [rbp+18h]

  v4 = 0;
  if ( !pObject )
    return 0LL;
  agileObj.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&agileObj);
  if ( pObject->QueryInterface(pObject, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&agileObj) < 0 )
  {
    v6 = (XWinRT::detail::GitStorageType<Windows::UI::StartScreen::IJumpListItem>::ReferencedGitCookie *)operator new(8uLL, &std::nothrow);
    v8 = v6;
    v11 = v6;
    if ( v6 )
    {
      v6->_refs = 1;
      v6->_gitCookie = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = Windows::Internal::Details::Git::Acquire(v7);
      if ( v9 >= 0 )
        v9 = Windows::Internal::Details::_git._spGit.ptr_->RegisterInterfaceInGlobal(
               Windows::Internal::Details::_git._spGit.ptr_,
               pObject,
               &GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25,
               &v8->_gitCookie);
      if ( v9 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v8);
      }
      else
      {
        this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie *)v8;
        this->_fGit = 1;
      }
    }
    else
    {
      v9 = -2147024882;
    }
    v4 = v9;
  }
  else
  {
    this->_fGit = 0;
    this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie *)pObject;
    pObject->AddRef(pObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&agileObj);
  return v4;
}
