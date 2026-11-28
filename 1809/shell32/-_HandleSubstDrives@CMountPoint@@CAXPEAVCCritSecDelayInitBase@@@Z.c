/*
 * XREFs of ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180363FDC
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18036368C (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180364370 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800B8940 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180319C7C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::_HandleSubstDrives(_RTL_RUN_ONCE *Parameter)
{
  __int64 v2; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // ebx
  __int64 v5; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v7; // edx
  const WCHAR *v8; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 0x1A; ++i )
  {
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1124) )
      break;
    if ( _bittest((const int *)&LogicalDrives, i) )
    {
      if ( Parameter )
        CCritSecDelayInitBase::Enter(Parameter);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v5 + 264), i);
      if ( !DriveLetterData || !*(_QWORD *)DriveLetterData )
      {
        v8 = PathBuildRootW(&pszRoot, v7);
        if ( GetDriveTypeW(v8) != 4 )
          CMtPtLocal::_CreateMtPtLocal(&pszRoot);
      }
      if ( Parameter )
        LeaveCriticalSection((LPCRITICAL_SECTION)Parameter);
    }
  }
}
