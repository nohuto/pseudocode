/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042FF60 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180431050 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F402C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800F5C10 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1801089BC (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801A7CDC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041CCF4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041DF88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *pszName, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL IsDriveLetter; // r14d
  __int64 v11; // r8
  bool v12; // r15
  const void *v13; // rbx
  LONG v14; // ebx
  LPCVOID v15; // rbx
  LPCVOID v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+50h] [rbp-B8h] BYREF
  _WORD dwItem1[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A8h]
  struct _WIN32_FIND_DATAW v21; // [rsp+68h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pszName, (__int64)&Shell32_MountPoint_OnMountPointArrival_Start, a3);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszName);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( !CMountPoint::IsDriveLetter(pszName) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    CRegSupport::RSSetTextValue((CRegSupport *)(v6 + 1176), 0LL, pszName, &pszStart, 0xFFFFFFFF);
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive((__int64)pszName, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(pszName);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      v16 = 0LL;
      dwItem1[3] = 0;
      v20 = 0;
      *(_DWORD *)&dwItem1[1] = 26;
      dwItem1[0] = 10;
      LOBYTE(v17) = 1;
      memset_0(&v21, 0, sizeof(v21));
      v21.dwFileAttributes = 0;
      v12 = (int)SHSimpleIDListFromFindDataAndFlags(pszName, &v21, v11, &v16) >= 0;
      if ( (_BYTE)v17 )
      {
        v13 = v16;
        if ( v16 != dwItem2 )
        {
          if ( dwItem2 )
            CoTaskMemFree((LPVOID)dwItem2);
          dwItem2 = v13;
        }
      }
      if ( v12 )
        SHChangeNotify(0x4000000, 0, dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1, pszName);
      v14 = 256;
      if ( dwItem2 )
        CoTaskMemFree((LPVOID)dwItem2);
    }
    else
    {
      v14 = 0x2000;
    }
    SHChangeNotify(v14, 5u, pszName, 0LL);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
      if ( (int)CMountPoint::GetMountPoint((__int64)pszName, 1u, (struct CMountPoint **)&dwItem2) >= 0 )
      {
        v15 = dwItem2;
        if ( (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v15 + 352LL))(v15)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v15 + 472LL))(v15)
          && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v15 + 368LL))(v15)
          && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v15 + 480LL))(v15)
           || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v15 + 488LL))(v15)) )
        {
          CMountPoint::DoAutorun(pszName, 2);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&Shell32_MountPoint_OnMountPointArrival_Stop, v9);
}
