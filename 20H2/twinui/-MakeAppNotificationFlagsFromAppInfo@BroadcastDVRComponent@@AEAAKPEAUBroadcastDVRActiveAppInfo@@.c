/*
 * XREFs of ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180164ADC
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180035CF8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180038B10 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x180071954 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180164E24 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801658C0 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180165C2C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180165FA0 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x180166EC8 (-SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Interna.c)
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x180166FB0 (-SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Intern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
        BroadcastDVRComponent *this,
        struct BroadcastDVRActiveAppInfo *a2)
{
  int v2; // r8d
  int v3; // ecx
  int v4; // edx
  int v5; // ecx
  unsigned int v6; // edx
  __int64 result; // rax

  v2 = *((_DWORD *)a2 + 14);
  v3 = (*((_BYTE *)a2 + 16) != 0) | 0x40;
  if ( !*((_BYTE *)a2 + 18) )
    v3 = *((_BYTE *)a2 + 16) != 0;
  v4 = v3 | 2;
  if ( (v2 & 8) == 0 )
    v4 = v3;
  v5 = v4 | 4;
  if ( (v2 & 0x10) == 0 )
    v5 = v4;
  v6 = v5 | 8;
  if ( (v2 & 0x20) == 0 )
    v6 = v5;
  result = v6 | 0x10;
  if ( (v2 & 0x40) == 0 )
    return v6;
  return result;
}
