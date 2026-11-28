/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180242068
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x18023EAB8 (--0-$PresentationReference@V-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@.c)
 *     ?GetAt@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIResourceMapperResult@Feedback@25@@Z @ 0x180240190 (-GetAt@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?GetMany@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIResourceMapperResult@Feedback@25@PEAI@Z @ 0x1802408A0 (-GetMany@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
        XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie *this,
        Windows::Internal::Feedback::IResourceMapperResult **ppObject)
{
  *ppObject = 0LL;
  return ((__int64 (__fastcall *)(IGlobalInterfaceTable *, _QWORD, GUID *, Windows::Internal::Feedback::IResourceMapperResult **))Windows::Internal::Details::_git._spGit.ptr_->GetInterfaceFromGlobal)(
           Windows::Internal::Details::_git._spGit.ptr_,
           this->_gitCookie,
           &GUID_57411b9b_1a63_461d_a9d4_1820ddbd4bc6,
           ppObject);
}
