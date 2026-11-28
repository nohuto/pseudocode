/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18009C510
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005CA80 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FDF60 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EF0C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042F124 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18009C660 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18009C678 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x18046FA34 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrives(__int64 a1)
{
  int inited; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  HDPA v5; // rax
  __int64 v6; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v10; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v12; // edx
  const WCHAR *v13; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  inited = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1104)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    v5 = g_pfn_DPA_Create(8);
    *(_QWORD *)(v4 + 232) = v5;
    if ( v5 )
    {
      inited = CMountPoint::_InitNetDrivesHelper(1u);
      if ( inited >= 0 )
      {
        inited = CMountPoint::_InitNetDrivesHelper(3u);
        if ( inited >= 0 )
        {
          LogicalDrives = GetLogicalDrives();
          for ( i = 0; i < 0x1A; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
              DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v10 + 264), i);
              if ( DriveLetterData )
              {
                if ( !*((_QWORD *)DriveLetterData + 1) )
                {
                  v13 = PathBuildRootW(&pszRoot, v12);
                  if ( GetDriveTypeW(v13) == 4 )
                    inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(&pszRoot);
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)inited;
}
