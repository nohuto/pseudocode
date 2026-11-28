/*
 * XREFs of ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015C474
 * Callers:
 *     ??$?0PEAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStorageItem@Storage@Windows@@PEAJ@Z @ 0x18014F96C (--$-0PEAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Wind.c)
 *     ?ReplaceAll@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@@Z @ 0x18015F620 (-ReplaceAll@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18015783C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015F35C (-Release@ReferencedGitCookie@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Initialize(
        XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem> *this,
        Windows::Storage::IStorageItem *pObject)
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
               &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
               &v8->_gitCookie);
      if ( v9 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::ReferencedGitCookie::Release(v8);
      }
      else
      {
        this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie *)v8;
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
    this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie *)pObject;
    pObject->AddRef(pObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&agileObj);
  return v4;
}
