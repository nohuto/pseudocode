/*
 * XREFs of ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EAF3C
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800EABCC (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x18042E41C (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18009C660 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800EB594 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800EC7D0 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1800ECBCC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800ECD04 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800ED180 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMountPoint::OnMediaRemoval(const unsigned __int16 *a1)
{
  __int64 v2; // rcx
  int v3; // ecx
  CMountPoint *v4; // rbx
  _RTL_RUN_ONCE *v5; // rax
  HWND ForegroundWindow; // rax
  __int64 v7; // rcx
  HANDLE v8; // rsi
  __int64 v9; // rbx
  unsigned int DriveNumberW; // eax
  struct CDriveLetterData *DriveLetterData; // rbx
  HLOCAL *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-238h] BYREF
  DWORD dwSize[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (unsigned int)CMountPoint::IsDriveLetter(a1) && GetDriveTypeW(a1) == 5 )
  {
    v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    CCritSecDelayInitBase::Enter(v5 + 7);
    ForegroundWindow = GetForegroundWindow();
    GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
    v8 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v8 )
    {
      v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(a1);
      DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), DriveNumberW);
      *((_DWORD *)DriveLetterData + 5) = dwProcessId;
      dwSize[0] = 260;
      if ( QueryFullProcessImageNameW(v8, 0, ExeName, dwSize) )
      {
        v12 = (HLOCAL *)((char *)DriveLetterData + 24);
        LocalFree(*v12);
        *v12 = 0LL;
        v15 = -1LL;
        do
          ++v15;
        while ( ExeName[v15] );
        _AllocStringWorker<CTLocalAllocPolicy>(v14, v13, ExeName, v15, 1LL, (STRSAFE_LPWSTR *)v12);
      }
      CloseHandle(v8);
    }
    v16 = Global_WindowsStorage_Untyped_MountPoint(v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 56));
  }
  if ( !(unsigned __int8)CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 0LL) )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(a1) )
      CDBurn_OnMediaChange(0, a1);
    SHChangeNotify(64, 5u, a1, 0LL);
    CMountPoint::NotifyDeviceUpdateLocations(v3);
    _CloseAutoplayPrompt(a1);
    if ( (int)CMountPoint::GetMountPoint((__int64)a1, 0, (struct CMountPoint **)dwSize) >= 0 )
    {
      v4 = *(CMountPoint **)dwSize;
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)dwSize + 32LL))(*(_QWORD *)dwSize, L"Shell");
      CMountPoint::Release(v4);
    }
  }
}
