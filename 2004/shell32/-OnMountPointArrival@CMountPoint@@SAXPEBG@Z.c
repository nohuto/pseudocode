/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804541E8
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x180453BF0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180454EA8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005D604 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800F9A34 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800FB4FC (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C758 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801C82CC (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18043DA9C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18043EE08 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *pszName, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL IsDriveLetter; // esi
  __int64 v11; // r8
  bool v12; // bl
  void *v13; // rdx
  LONG v14; // ebx
  void *v15; // rcx
  LPCVOID v16; // rbx
  LPITEMIDLIST v17; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+50h] [rbp-B0h] BYREF
  __int16 dwItem1; // [rsp+2A0h] [rbp+1A0h] BYREF
  int dwItem1_2; // [rsp+2A2h] [rbp+1A2h]
  __int16 dwItem1_6; // [rsp+2A6h] [rbp+1A6h]
  int v24; // [rsp+2A8h] [rbp+1A8h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pszName,
      &Shell32_MountPoint_OnMountPointArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&dwItem1);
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
      dwItem1_6 = 0;
      v24 = 0;
      dwItem1 = 10;
      dwItem1_2 = 26;
      dwItem2 = 0LL;
      v17 = 0LL;
      v18 = 1;
      memset_0(&v20.ftCreationTime, 0, 0x24CuLL);
      v20.dwFileAttributes = 0;
      v12 = (int)SHSimpleIDListFromFindDataAndFlags(pszName, &v20, v11, &v17) >= 0;
      if ( v18 )
      {
        v13 = (void *)dwItem2;
        dwItem2 = v17;
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( v12 )
        SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1LL, pszName);
      v14 = 256;
      v15 = (void *)dwItem2;
      dwItem2 = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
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
        v16 = dwItem2;
        if ( (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 352LL))(v16)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 472LL))(v16)
          && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 368LL))(v16)
          && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 480LL))(v16)
           || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)v16 + 488LL))(v16)) )
        {
          CMountPoint::DoAutorun(pszName, 2);
        }
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &Shell32_MountPoint_OnMountPointArrival_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&dwItem1);
}
