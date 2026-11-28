/*
 * XREFs of ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800C60E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800C61B0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800C6208 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x1800C71E0 (--0CLowDiskSpaceUI@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckDiskSpaceThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int DriveNumberW; // eax
  volatile signed __int32 *v6; // rbx
  CLowDiskSpaceUI *v8; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v8 = (CLowDiskSpaceUI *)operator new(0x58uLL);
    if ( v8 )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v6 = (volatile signed __int32 *)CLowDiskSpaceUI::CLowDiskSpaceUI(v8, DriveNumberW);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState(v6, 0LL) != 10 )
      {
        _InterlockedIncrement(v6 + 2);
        if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, v6, 0LL, 0LL, 0LL, 0LL, 0) )
          CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v6);
      }
      CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)v6);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_LowDisk_CheckDiskSpaceThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v8);
  return 0LL;
}
