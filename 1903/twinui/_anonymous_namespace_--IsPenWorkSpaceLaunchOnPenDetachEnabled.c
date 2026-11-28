/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1800C13F0
 * Callers:
 *     ?OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C21F0 (-OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 *     ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C22A0 (-OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled()
{
  int isLaunchOnPenDetachEnabled; // [rsp+40h] [rbp+8h] BYREF

  isLaunchOnPenDetachEnabled = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    L"PenWorkspaceAppLaunchOnPenDetachEnabled",
    0,
    &isLaunchOnPenDetachEnabled);
  return isLaunchOnPenDetachEnabled != 0;
}
