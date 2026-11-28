/*
 * XREFs of ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18021B77C
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180219820 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18024A500 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1801EFE90 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 */

__int64 __fastcall QueryContinueOnSite(struct IUnknown *a1)
{
  unsigned int ShouldContinue; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = 0;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue((struct IQueryContinue *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}
