/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804308B0
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180430164 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800B87DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ShellExecuteW @ 0x180107EB0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803633F8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x18046D978 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x18046DA6C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  char v4; // si
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  CMountPoint *Remote; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // al
  int v17; // ebx
  int MtPtRemote; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  DWORD nLength; // [rsp+30h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start, a3);
  v4 = 0;
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v5 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v9 + 264), DriveNumberW);
    if ( Remote )
    {
      v4 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(v7);
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1104) && !v4 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v16 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v17 = 1 << v16;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
      MtPtRemote = (GetLogicalDrives() & v17) != 0 ? CMtPtRemote::_CreateMtPtRemoteWithoutShareName(a1) : -2147467259;
    else
      MtPtRemote = CMtPtRemote::_CreateMtPtRemote(a1, RemoteName, 1);
    if ( MtPtRemote >= 0 )
    {
      SHChangeNotify(256, 5u, a1, 0LL);
      if ( (v17 & *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v19) + 1320)) != 0 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
        *(_DWORD *)(v21 + 1320) &= ~v17;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop, v15);
}
