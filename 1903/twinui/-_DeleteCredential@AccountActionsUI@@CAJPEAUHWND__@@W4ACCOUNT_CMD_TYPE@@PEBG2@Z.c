/*
 * XREFs of ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x180382E8C
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803831BC (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CLocalMemPtr@X@@QEAA@XZ @ 0x1801553A0 (--1-$CLocalMemPtr@X@@QEAA@XZ.c)
 *     ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180430D40 (-GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall AccountActionsUI::_DeleteCredential(
        HWND__ *hWnd,
        ACCOUNT_CMD_TYPE eType,
        const wchar_t *pszResource,
        const wchar_t *pszIdentity)
{
  signed int PackageSidFromProcess; // ebx
  HWND v6; // r10
  int v7; // edx
  int v8; // eax
  _VAULT_ITEM_ELEMENT *p_itemElementPackageSid; // rax
  int v10; // eax
  _VAULT_ITEM_ELEMENT itemElementPackageSid; // [rsp+30h] [rbp-19h] BYREF
  _VAULT_ITEM_ELEMENT itemElementIdentity; // [rsp+50h] [rbp+7h] BYREF
  _VAULT_ITEM_ELEMENT itemElementResource; // [rsp+70h] [rbp+27h] BYREF
  unsigned int dwProcessId; // [rsp+B8h] [rbp+6Fh] BYREF
  void *hVault; // [rsp+C0h] [rbp+77h] BYREF
  CLocalMemPtr<void> spSid; // [rsp+C8h] [rbp+7Fh] BYREF

  *(_QWORD *)&itemElementResource.SchemaElementId = 1LL;
  PackageSidFromProcess = 0;
  *(_QWORD *)&itemElementResource.ItemValue.Type = 7LL;
  itemElementResource.ItemValue.8 = ($6EFFCDE27C1E3527A8FC867E30984F0B)(unsigned __int64)pszResource;
  *(_QWORD *)&itemElementIdentity.SchemaElementId = 2LL;
  *(_QWORD *)&itemElementIdentity.ItemValue.Type = 7LL;
  itemElementIdentity.ItemValue.8 = ($6EFFCDE27C1E3527A8FC867E30984F0B)(unsigned __int64)pszIdentity;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spSid);
  if ( v7 == 3 )
  {
    GetWindowThreadProcessId(v6, &dwProcessId);
    PackageSidFromProcess = CallerIdentity::GetPackageSidFromProcess(dwProcessId, &spSid._obj);
    if ( PackageSidFromProcess < 0 )
      goto LABEL_15;
    itemElementPackageSid.ItemValue.8 = ($6EFFCDE27C1E3527A8FC867E30984F0B)(unsigned __int64)spSid._obj;
    *(_QWORD *)&itemElementPackageSid.SchemaElementId = 5LL;
    *(_QWORD *)&itemElementPackageSid.ItemValue.Type = 12LL;
  }
  hVault = 0LL;
  v8 = VaultOpenVault(&Vault_DefaultVault_ID, 0LL, &hVault);
  if ( v8 )
  {
    if ( v8 > 0 )
      PackageSidFromProcess = (unsigned __int16)v8 | 0x80070000;
    else
      PackageSidFromProcess = v8;
  }
  else
  {
    p_itemElementPackageSid = &itemElementPackageSid;
    if ( eType != AT_CREDENTIAL_APP_CONTAINER )
      p_itemElementPackageSid = 0LL;
    v10 = VaultRemoveItem(
            hVault,
            &Vault_Schema_WebPassword,
            &itemElementResource,
            &itemElementIdentity,
            p_itemElementPackageSid,
            0,
            *(_QWORD *)&itemElementPackageSid.SchemaElementId,
            *(_QWORD *)&itemElementPackageSid.ItemValue.Type,
            itemElementPackageSid.ItemValue.String,
            itemElementPackageSid.ItemValue.ByteArray.pByteArray);
    if ( v10 )
    {
      if ( v10 > 0 )
        PackageSidFromProcess = (unsigned __int16)v10 | 0x80070000;
      else
        PackageSidFromProcess = v10;
    }
    VaultCloseVault(&hVault);
  }
LABEL_15:
  CLocalMemPtr<void>::~CLocalMemPtr<void>(&spSid);
  return (unsigned int)PackageSidFromProcess;
}
