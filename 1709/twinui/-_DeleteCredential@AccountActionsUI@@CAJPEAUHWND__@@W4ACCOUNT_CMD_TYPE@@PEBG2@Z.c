/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1803B1F00
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803B2214 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??1?$CTSmartObj@PEAXV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ @ 0x1801A14CC (--1-$CTSmartObj@PEAXV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048F700 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(
        HWND hWnd,
        ACCOUNT_CMD_TYPE eType,
        wchar_t *pszResource,
        wchar_t *pszIdentity)
{
  signed int PackageSidFromProcess; // esi
  int v9; // eax
  _VAULT_ITEM_ELEMENT *p_itemElementPackageSid; // rax
  int v11; // eax
  _VAULT_ITEM_ELEMENT itemElementPackageSid; // [rsp+30h] [rbp-39h] BYREF
  _VAULT_ITEM_ELEMENT itemElementIdentity; // [rsp+50h] [rbp-19h] BYREF
  _VAULT_ITEM_ELEMENT itemElementResource; // [rsp+70h] [rbp+7h] BYREF
  unsigned int dwProcessId; // [rsp+D8h] [rbp+6Fh] BYREF
  void *hVault; // [rsp+E0h] [rbp+77h] BYREF
  CLocalMemPtr<void> spSid; // [rsp+E8h] [rbp+7Fh] BYREF

  PackageSidFromProcess = 0;
  memset_0(&itemElementResource, 0, sizeof(itemElementResource));
  itemElementResource.ItemValue.String = pszResource;
  itemElementResource.SchemaElementId = ElementId_Resource;
  itemElementResource.ItemValue.Type = ElementType_String;
  memset_0(&itemElementIdentity, 0, sizeof(itemElementIdentity));
  itemElementIdentity.SchemaElementId = ElementId_Identity;
  itemElementIdentity.ItemValue.Type = ElementType_String;
  itemElementIdentity.ItemValue.String = pszIdentity;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spSid);
  if ( eType == AT_CREDENTIAL_APP_CONTAINER )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &spSid._obj);
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    memset_0(&itemElementPackageSid, 0, sizeof(itemElementPackageSid));
    *(CLocalMemPtr<void> *)&itemElementPackageSid.ItemValue.Boolean = spSid;
    itemElementPackageSid.SchemaElementId = ElementId_PackageSid;
    itemElementPackageSid.ItemValue.Type = ElementType_Sid;
  }
  hVault = 0LL;
  v9 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &hVault);
  if ( v9 )
  {
    if ( v9 > 0 )
      PackageSidFromProcess = (unsigned __int16)v9 | 0x80070000;
    else
      PackageSidFromProcess = v9;
  }
  else
  {
    p_itemElementPackageSid = &itemElementPackageSid;
    if ( eType != AT_CREDENTIAL_APP_CONTAINER )
      p_itemElementPackageSid = 0LL;
    v11 = VaultRemoveItem(
            hVault,
            &Vault_Schema_WebPassword,
            &itemElementResource,
            &itemElementIdentity,
            p_itemElementPackageSid,
            0,
            itemElementPackageSid.SchemaElementId,
            itemElementPackageSid.ItemValue.Type,
            itemElementPackageSid.ItemValue.String);
    if ( v11 )
    {
      if ( v11 > 0 )
        PackageSidFromProcess = (unsigned __int16)v11 | 0x80070000;
      else
        PackageSidFromProcess = v11;
    }
    VaultCloseVault(&hVault);
  }
LABEL_15:
  CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<void *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(&spSid);
  return (unsigned int)PackageSidFromProcess;
}
