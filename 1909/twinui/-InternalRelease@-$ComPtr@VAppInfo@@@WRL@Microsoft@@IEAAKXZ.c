/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18037956C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x180379B90 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18037B884 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037BA10 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x18037E890 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18037FD64 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x18038153C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x180384C58 (--1CAccountWidget@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x180454D54 (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ??_GAppInfo@@AEAAPEAXI@Z @ 0x180453060 (--_GAppInfo@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(volatile signed __int32 **a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rcx
  unsigned __int32 v4; // ebx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = _InterlockedDecrement(v3);
    if ( !v4 )
      AppInfo::`scalar deleting destructor'((AppInfo *)v3, (unsigned int)a1);
    return v4;
  }
  return result;
}
