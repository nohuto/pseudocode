/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180453E40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F9BFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1804539D4 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804545E8 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180454868 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  unsigned int v5; // r13d
  int i; // ebx
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  UINT v10; // r14d
  int v11; // edi
  int v12; // r12d
  int v13; // ebp
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v18; // rax
  int v19; // eax
  WCHAR pszRoot[8]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( !_bittest((const int *)&dbch_size, i) )
        continue;
      PathBuildRootW(pszRoot, i);
      DriveTypeW = GetDriveTypeW(pszRoot);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
          goto LABEL_24;
        CMountPoint::OnNetShareArrival(pszRoot);
        continue;
      }
      v10 = DriveTypeW;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v14 + 7);
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v16 + 264), i);
      if ( DriveLetterData )
      {
        LOBYTE(v11) = *(_QWORD *)DriveLetterData != 0LL;
        if ( !*((_QWORD *)DriveLetterData + 1) || (v13 = 1, v12 = 1, !*((_DWORD *)DriveLetterData + 4)) )
          v13 = 0;
      }
      v18 = Global_WindowsStorage_Untyped_MountPoint(0LL);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
      if ( v12 && !v13 )
      {
        if ( v11 )
        {
          if ( v10 - 2 <= 1 || v10 - 5 <= 1 )
          {
LABEL_23:
            v19 = 1;
            goto LABEL_19;
          }
        }
        else if ( v10 == 1 )
        {
          goto LABEL_23;
        }
      }
      v19 = 0;
LABEL_19:
      if ( !v19 )
      {
LABEL_24:
        CMountPoint::HandleMountPointLocalEvent((char *)pszRoot, a1 == 0x8000, v5);
        continue;
      }
      CMountPoint::OnNetShareRemoval(pszRoot);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &Shell32_MountPoint_WMDeviceChange_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pszRoot);
}
