/*
 * XREFs of ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x180430164
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B8940 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18042FDAC (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804308B0 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180430AC8 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleWMDeviceChange(__int64 a1, const struct _DEV_BROADCAST_HDR *a2, __int64 a3)
{
  unsigned int v5; // r13d
  int i; // ebx
  DWORD dbch_size; // eax
  UINT DriveTypeW; // eax
  __int64 v9; // rcx
  UINT v10; // r15d
  int v11; // edi
  int v12; // esi
  BOOL v13; // r12d
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  WCHAR pszRoot; // [rsp+20h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&Shell32_MountPoint_WMDeviceChange_Start, a3);
  if ( a2->dbch_devicetype == 2 && ((a1 - 0x8000) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v5 = a2[1].dbch_devicetype & 1;
    for ( i = 0; i < 26; ++i )
    {
      dbch_size = a2[1].dbch_size;
      if ( !_bittest((const int *)&dbch_size, i) )
        continue;
      PathBuildRootW(&pszRoot, i);
      DriveTypeW = GetDriveTypeW(&pszRoot);
      if ( a1 == 0x8000 )
      {
        if ( DriveTypeW != 4 )
          goto LABEL_23;
        CMountPoint::OnNetShareArrival(&pszRoot);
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
        v18 = *((_QWORD *)DriveLetterData + 1);
        LOBYTE(v11) = *(_QWORD *)DriveLetterData != 0LL;
        LOBYTE(v12) = v18 != 0;
        if ( v18 )
          v13 = *((_DWORD *)DriveLetterData + 4) != 0;
      }
      v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
      if ( v12 && !v13 )
      {
        if ( v11 )
        {
          if ( v10 - 2 <= 1 || v10 - 5 <= 1 )
          {
LABEL_22:
            v20 = 1;
            goto LABEL_18;
          }
        }
        else if ( v10 == 1 )
        {
          goto LABEL_22;
        }
      }
      v20 = 0;
LABEL_18:
      if ( !v20 )
      {
LABEL_23:
        CMountPoint::HandleMountPointLocalEvent((char *)&pszRoot, a1 == 0x8000, v5);
        continue;
      }
      CMountPoint::OnNetShareRemoval(&pszRoot);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&Shell32_MountPoint_WMDeviceChange_Stop, a3);
}
