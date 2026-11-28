/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QAE@ABVPiiSafeShellitemParsingName@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6990B532
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPBGH2HW4DateViewFormat@1@@Z @ 0x6990C8FF (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMOD.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD (--0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

PiiSafeShellitemParsingNameProperties *__thiscall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2,
        const ITEMIDLIST *pidl)
{
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+8h] [ebp-28h]
  void *ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(this, a2);
  v10 = 0;
  if ( pidl )
  {
    ppv[0] = 0;
    LOBYTE(v10) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    v4 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        v4,
        v6,
        v7,
        v8);
    else
      PiiSafeShellitemParsingNameProperties::PopulateBasicFields(this, (struct IShellItem *)ppv[0]);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  }
  return this;
}
