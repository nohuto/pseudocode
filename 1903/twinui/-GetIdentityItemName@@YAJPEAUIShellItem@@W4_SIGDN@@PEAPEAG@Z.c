/*
 * XREFs of ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180336A0C
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x18033BBA0 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1803493DC (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18034F18C (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180150D38 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetIdentityItemName(IShellItem *psi, IIdentityName *sigdnName, wchar_t **ppszName, IShellItem *a4)
{
  _SIGDN v5; // esi
  int Related; // ebx
  IShellItem *psiIdentity; // [rsp+50h] [rbp+18h] BYREF

  *ppszName = 0LL;
  v5 = (int)sigdnName;
  Related = GetRelatedItem<IIdentityName>(psi, sigdnName, (bool)ppszName, a4, (void **)&psiIdentity);
  if ( Related >= 0 )
  {
    Related = psiIdentity->GetDisplayName(psiIdentity, v5, ppszName);
    psiIdentity->Release(psiIdentity);
  }
  return (unsigned int)Related;
}
