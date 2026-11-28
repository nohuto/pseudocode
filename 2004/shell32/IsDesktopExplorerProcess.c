/*
 * XREFs of IsDesktopExplorerProcess @ 0x18003A9E0
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x1800158DC (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x18003A93C (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18005DA30 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     IconCacheSave @ 0x18008D41C (IconCacheSave.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008FCB4 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800F98E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     QueryCancelAutoPlayMsg @ 0x18021A33C (QueryCancelAutoPlayMsg.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180303950 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x18039BF84 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C0F4 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18039C244 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18039C63C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18039C79C (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18039CD08 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
