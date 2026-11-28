/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180251C94
 * Callers:
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x180252744 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802528AC (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z @ 0x18029B0D4 (-_IsLibraryByPath@CUsersLibrariesDropTarget@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037B194 (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _lambda_60d4db52c1936ed556621e53e26f950e_::operator() @ 0x1803BE5BC (_lambda_60d4db52c1936ed556621e53e26f950e_--operator().c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180498C34 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804D529C (-IsUNCItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIdentityItemName(struct IShellItem *a1, unsigned int a2, unsigned __int16 **a3)
{
  int Related; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a1,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Related;
}
