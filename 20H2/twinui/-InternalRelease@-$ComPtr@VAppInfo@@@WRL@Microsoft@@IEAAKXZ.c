/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18034EC4C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18034F210 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180350F98 (--1SettingsController@@MEAA@XZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180351100 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ??_GAccountsSettingsButton@@UEAAPEAXI@Z @ 0x180353E80 (--_GAccountsSettingsButton@@UEAAPEAXI@Z.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180355484 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180356CCC (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x18035A428 (--1CAccountWidget@@MEAA@XZ.c)
 *     ??1PermissionsController@@MEAA@XZ @ 0x18042344C (--1PermissionsController@@MEAA@XZ.c)
 * Callees:
 *     ??_GAppInfo@@AEAAPEAXI@Z @ 0x180421688 (--_GAppInfo@@AEAAPEAXI@Z.c)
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
