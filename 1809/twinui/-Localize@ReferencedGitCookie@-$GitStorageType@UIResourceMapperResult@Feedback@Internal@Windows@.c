/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180229E98
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@detail@XWinRT@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@6Collections@Foundation@7@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@12@PEAJ@Z @ 0x180228364 (--0-$PresentationReference@V-$GitStorageType@UIResourceMapperResult@Feedback@Internal@Windows@@@.c)
 *     ?GetAt@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIResourceMapperResult@Feedback@25@@Z @ 0x180229010 (-GetAt@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@.c)
 *     ?GetMany@?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIResourceMapperResult@Feedback@25@PEAI@Z @ 0x180229390 (-GetMany@-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IResourceMapperResult>::ReferencedGitCookie::Localize(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_1805AD420 + 40LL))(
           qword_1805AD420,
           *(unsigned int *)(a1 + 4),
           &GUID_57411b9b_1a63_461d_a9d4_1820ddbd4bc6,
           a2);
}
