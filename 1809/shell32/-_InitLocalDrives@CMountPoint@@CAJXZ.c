/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x18036448C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180055024 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180363D8C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180026694 (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180319C7C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180364218 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDrives(__int64 a1)
{
  signed int inited; // esi
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rbx
  HANDLE v6; // rax
  __int64 v7; // rcx
  void *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  DWORD LogicalDrives; // ebx
  const WCHAR *v14; // rax
  UINT DriveTypeW; // eax
  DWORD ExitCode; // [rsp+30h] [rbp-28h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-20h] BYREF

  inited = -2147467259;
  v4 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120) )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( GetTickCount() - *(_DWORD *)(v5 + 1120) <= 0x1388 )
      goto LABEL_29;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_MountPoint_InitLocalDrives_Start, v3);
  if ( IsDesktopExplorerProcess() )
  {
    v6 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)FirstHardwareEnumThreadProc, 0LL, 0, &ThreadId);
    v8 = v6;
    if ( !v6 )
      goto LABEL_12;
    if ( WaitForSingleObject(v6, 0xFFFFFFFF) != -1 && GetExitCodeThread(v8, &ExitCode) )
      inited = ExitCode;
    CloseHandle(v8);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1120) = 0;
      CMountPoint::RegisterForHardwareNotifications(1);
    }
    else
    {
LABEL_12:
      v10 = Global_WindowsStorage_Untyped_MountPoint(v7);
      *(_DWORD *)(v10 + 1120) = GetTickCount();
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1120) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_MountPoint_InitLocalDrives_Stop, v9);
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
          v14 = PathBuildRootW((LPWSTR)&ThreadId, v4);
          DriveTypeW = GetDriveTypeW(v14);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
            inited = CMtPtLocal::_CreateMtPtLocal((const unsigned __int16 *)&ThreadId);
        }
        ++v4;
      }
      while ( v4 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 1116) = 1;
    }
  }
  return (unsigned int)inited;
}
