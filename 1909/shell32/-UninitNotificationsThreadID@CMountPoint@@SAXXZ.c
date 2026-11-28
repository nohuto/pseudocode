/*
 * XREFs of ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x18036874C
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800C99B0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800C9860 (IsDesktopExplorerProcess.c)
 */

void CMountPoint::UninitNotificationsThreadID(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( IsDesktopExplorerProcess() )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1328) )
    {
      v2 = Global_WindowsStorage_Untyped_MountPoint(v1);
      CloseHandle(*(HANDLE *)(v2 + 1328));
      *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 1328) = 0LL;
    }
  }
}
