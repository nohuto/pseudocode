/*
 * XREFs of ?_Free@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@I@Z @ 0x1801D9D88
 * Callers:
 *     ?Clear@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801D6EF0 (-Clear@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?_EraseAll@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PEAI@Z @ 0x1801D9D4C (-_EraseAll@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801D92FC (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 */

void __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::_Free(
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *paT,
        unsigned int uSize)
{
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem> *v3; // rbx
  __int64 v4; // rsi
  XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *pRefCookie; // rcx

  if ( paT )
  {
    if ( uSize )
    {
      v3 = paT;
      v4 = uSize;
      do
      {
        pRefCookie = v3->_pRefCookie;
        if ( v3->_fGit )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(pRefCookie);
        }
        else if ( pRefCookie )
        {
          (*(void (__fastcall **)(XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *))(*(_QWORD *)pRefCookie + 16LL))(pRefCookie);
        }
        v3->_pRefCookie = 0LL;
        v3->_fGit = 0;
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    free_0(paT);
  }
}
