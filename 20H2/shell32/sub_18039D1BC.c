/*
 * XREFs of sub_18039D1BC @ 0x18039D1BC
 * Callers:
 *     sub_1800466D0 @ 0x1800466D0 (sub_1800466D0.c)
 *     sub_18039CE08 @ 0x18039CE08 (sub_18039CE08.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CCCE4 @ 0x1800CCCE4 (sub_1800CCCE4.c)
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180353178 @ 0x180353178 (sub_180353178.c)
 *     sub_18039D05C @ 0x18039D05C (sub_18039D05C.c)
 */

__int64 __fastcall sub_18039D1BC(__int64 a1)
{
  int v1; // esi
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

  v1 = -2147467259;
  v4 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120) )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
    if ( GetTickCount() - *(_DWORD *)(v5 + 1120) <= 0x1388 )
      goto LABEL_29;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v2, &stru_180623090, v3, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( IsDesktopExplorerProcess() )
  {
    Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)sub_18039C7B0, 0LL, 0, ThreadId);
    v7 = Thread;
    if ( !Thread )
      goto LABEL_12;
    if ( WaitForSingleObject(Thread, 0xFFFFFFFF) != -1 && GetExitCodeThread(v7, &ExitCode) )
      v1 = ExitCode;
    CloseHandle(v7);
    if ( v1 >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1120) = 0;
      sub_1800CCCE4(1);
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
    v1 = sub_18039D05C();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 1120) = 0;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v2, &stru_180621840, v9, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( v1 < 0 )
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
          v15 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(ThreadId, v4);
          DriveTypeW = GetDriveTypeW(v15);
          if ( (DriveTypeW & 0xFFFFFFFA) != 0 || DriveTypeW == 5 )
            v1 = sub_180353178((LPCWSTR)ThreadId);
        }
        ++v4;
      }
      while ( v4 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1116) = 1;
    }
  }
  return (unsigned int)v1;
}
