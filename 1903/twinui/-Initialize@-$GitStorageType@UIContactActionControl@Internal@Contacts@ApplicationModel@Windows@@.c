/*
 * XREFs of ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801D855C
 * Callers:
 *     ??$?0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801D4B58 (--$-0PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitSt.c)
 *     ?ReplaceAll@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1801D9620 (-ReplaceAll@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18015783C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D92FC (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::Initialize(
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl> *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControl *pObject)
{
  unsigned int v2; // ebx
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v6; // rax
  Windows::Internal::Details::Git *v7; // rcx
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *v8; // rdi
  int v9; // esi
  Microsoft::WRL::ComPtr<IAgileObject> agileObj; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( !pObject )
    return 0LL;
  agileObj.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&agileObj);
  if ( pObject->QueryInterface(pObject, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&agileObj) < 0 )
  {
    v6 = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *)operator new(8uLL, &std::nothrow);
    v8 = v6;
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
               &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
               &v8->_gitCookie);
      if ( v9 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v8);
      }
      else
      {
        this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *)v8;
        this->_fGit = 1;
      }
    }
    else
    {
      v9 = -2147024882;
    }
    v2 = v9;
  }
  else
  {
    this->_fGit = 0;
    this->_pRefCookie = (XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie *)pObject;
    pObject->AddRef(pObject);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&agileObj);
  return v2;
}
