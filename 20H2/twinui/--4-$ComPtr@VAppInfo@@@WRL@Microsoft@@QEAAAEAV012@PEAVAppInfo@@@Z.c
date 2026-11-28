/*
 * XREFs of ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180351100
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x180351674 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180354658 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180355848 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x1803570C0 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x18035B0C8 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x180423780 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18034EC4C (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<AppInfo>::operator=(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 *v2; // rax
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement(a2);
      v2 = *a1;
    }
    *a1 = a2;
    v5 = v2;
    Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&v5);
  }
  return a1;
}
