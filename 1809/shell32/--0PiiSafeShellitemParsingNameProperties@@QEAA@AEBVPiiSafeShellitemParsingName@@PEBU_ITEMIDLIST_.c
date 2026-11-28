/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A978
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@I@Z @ 0x18002A644 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x180437A8C (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18002AA08 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x18002DBA8 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this,
        const struct PiiSafeShellitemParsingName *a2,
        const ITEMIDLIST *a3)
{
  HRESULT v5; // eax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(this, a2);
  if ( a3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20F,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\piisafeshellitemparsingname.h",
        (const char *)(unsigned int)v5,
        (int)ppv);
    else
      PiiSafeShellitemParsingNameProperties::PopulateBasicFields(this, (struct IShellItem *)ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return this;
}
