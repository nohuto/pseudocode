/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18039C79C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18039C3E8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008FCB4 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180352768 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x18039C63C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrives(__int64 a1)
{
  signed int inited; // esi
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rbx
  HANDLE Thread; // rax
  void *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD TickCount; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  DWORD LogicalDrives; // ebx
  const WCHAR *v15; // rax
  UINT DriveTypeW; // eax
  DWORD ExitCode; // [rsp+30h] [rbp-28h] BYREF
  DWORD ThreadId[4]; // [rsp+38h] [rbp-20h] BYREF

  inited = -2147467259;
  v4 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120) )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( GetTickCount() - *(_DWORD *)(v5 + 1120) <= 0x1388 )
      goto LABEL_29;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      &Shell32_MountPoint_InitLocalDrives_Start,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( IsDesktopExplorerProcess() )
  {
    Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FirstHardwareEnumThreadProc, 0LL, 0, ThreadId);
    v7 = Thread;
    if ( !Thread )
      goto LABEL_12;
    if ( WaitForSingleObject(Thread, 0xFFFFFFFF) != -1 && GetExitCodeThread(v7, &ExitCode) )
      inited = ExitCode;
    CloseHandle(v7);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1120) = 0;
      CMountPoint::RegisterForHardwareNotifications(1);
    }
    else
    {
LABEL_12:
      TickCount = GetTickCount();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1120) = TickCount;
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 1120) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      &Shell32_MountPoint_InitLocalDrives_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( inited < 0 )
  {
LABEL_29:
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1116) )
    {
      return 1;
    }
    else
    {
      LogicalDrives = GetLogicalDrives();
      do
      {
        if ( _bittest((const int *)&LogicalDrives, v4) )
        {
          v15 = PathBuildRootW((LPWSTR)ThreadId, v4);
          DriveTypeW = GetDriveTypeW(v15);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
            inited = CMtPtLocal::_CreateMtPtLocal((const unsigned __int16 *)ThreadId);
        }
        ++v4;
      }
      while ( v4 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1116) = 1;
    }
  }
  return (unsigned int)inited;
}
