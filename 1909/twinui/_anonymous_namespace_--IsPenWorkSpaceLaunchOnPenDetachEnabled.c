/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x1800C5B04
 * Callers:
 *     ?OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C6900 (-OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 *     ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C69B0 (-OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    (const WCHAR *)L"PenWorkspaceAppLaunchOnPenDetachEnabled",
    0,
    &v1);
  return v1 != 0;
}
