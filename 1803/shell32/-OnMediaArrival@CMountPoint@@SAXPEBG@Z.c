/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C4740
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800C097C (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803C43E0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002AA2C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800629C4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHTestTokenMembership @ 0x18009FB40 (SHTestTokenMembership.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800BF924 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800C0750 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800C0924 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1801B216C (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803B287C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     IsUserAProtectedAdmin @ 0x1803C5A0C (IsUserAProtectedAdmin.c)
 */

void __fastcall CMountPoint::OnMediaArrival(WCHAR *pszName)
{
  BOOL IsDriveLetter; // ebx
  char *v3; // rbx
  CMountPoint *v4; // [rsp+40h] [rbp-238h] BYREF
  WCHAR RootPathName[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
      CDBurn_OnMediaChange(1, pszName);
    SHChangeNotify(32, 5u, pszName, 0LL);
    if ( IsDriveLetter )
      CMountPoint::DoAutorun(pszName, 1);
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
    if ( ((unsigned int)IsUserAProtectedAdmin() || SHTestTokenMembership(0LL, 0x220u))
      && (int)CMountPoint::GetMountPoint(pszName, 1u, &v4) >= 0 )
    {
      v3 = (char *)v4;
      if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 392LL))(v4)
        && !(*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 528LL))(v3)
        && (int)StringCchCopyW((char *)RootPathName, 260LL, v3 + 52) >= 0
        && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
        && GetLastError() == 1005 )
      {
        if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v3 + 464LL))(v3) )
          HandleUnrecognizedFileSystem(0LL, 0LL, *(_BYTE *)pszName, (struct CMountPoint *)v3);
      }
      CMountPoint::Release((CMountPoint *)v3);
    }
  }
}
