/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180341F78
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x180342E80 (-ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ.c)
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x180342EB0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180085A3C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
