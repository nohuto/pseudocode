/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015D7B0
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PEAUIStorageItem@Storage@Windows@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@6@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIStorageItem@Storage@Windows@@@12@PEAJ@Z @ 0x1801543C0 (--0-$PresentationReference@V-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PEAU.c)
 *     ?GetAt@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@@Z @ 0x180158F40 (-GetAt@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@S.c)
 *     ?GetMany@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x18015A080 (-GetMany@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_1805D5550 + 40LL))(
           qword_1805D5550,
           *(unsigned int *)(a1 + 4),
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           a2);
}
