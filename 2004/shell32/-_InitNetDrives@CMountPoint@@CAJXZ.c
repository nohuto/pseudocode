/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18039C9E0
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18005D8A0 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18005DA30 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804545E8 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180454868 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F9BFC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18039CB44 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x180496BB4 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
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
  __int64 v9; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v11; // edx
  const WCHAR *v12; // rax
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
              v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
              DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), i);
              if ( DriveLetterData )
              {
                if ( !*((_QWORD *)DriveLetterData + 1) )
                {
                  v12 = PathBuildRootW(&pszRoot, v11);
                  if ( GetDriveTypeW(v12) == 4 )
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
