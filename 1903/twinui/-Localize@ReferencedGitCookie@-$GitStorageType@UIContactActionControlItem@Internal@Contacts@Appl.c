/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E47D0
 * Callers:
 *     ?GetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801E37B0 (-GetAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801E3B90 (-GetMany@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801E42A0 (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
        XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppObject)
{
  *ppObject = 0LL;
  return ((__int64 (__fastcall *)(IGlobalInterfaceTable *, _QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **))Windows::Internal::Details::_git._spGit.ptr_->GetInterfaceFromGlobal)(
           Windows::Internal::Details::_git._spGit.ptr_,
           this->_gitCookie,
           &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895,
           ppObject);
}
