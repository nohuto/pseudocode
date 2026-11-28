/*
 * XREFs of ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4BA4
 * Callers:
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1803C4264 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1803C54BC (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800BF924 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800C080C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800C0924 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18016433C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 */

void __fastcall CMountPoint::OnMountPointRemoval(WCHAR *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  LONG v6; // ecx

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    (*(void (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v4 + 1176) + 24LL))(v4 + 1176, 0LL, a1);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0) )
  {
    if ( CMountPoint::IsDriveLetter(a1) )
    {
      CDBurn_OnDeviceChange(0, a1);
      v6 = 128;
    }
    else
    {
      v6 = 0x2000;
    }
    SHChangeNotify(v6, 5u, a1, 0LL);
    _CloseAutoplayPrompt(a1);
  }
}
