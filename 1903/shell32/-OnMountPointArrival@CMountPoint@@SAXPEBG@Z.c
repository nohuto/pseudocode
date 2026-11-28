/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EB5C
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042E5D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18042F6B8 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004D4AC (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18009CB34 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800EB594 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800ED180 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FECA0 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA2B4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18041B334 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041C528 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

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
  void *v13; // rcx
  void *v14; // rcx
  LONG v15; // ebx
  LPCVOID v16; // rbx
  LPITEMIDLIST v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+50h] [rbp-B8h] BYREF
  _WORD dwItem1[4]; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+60h] [rbp-A8h]
  struct _WIN32_FIND_DATAW v22; // [rsp+68h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pszName, &Shell32_MountPoint_OnMountPointArrival_Start, a3);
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
      v17 = 0LL;
      dwItem1[3] = 0;
      v21 = 0;
      *(_DWORD *)&dwItem1[1] = 26;
      dwItem1[0] = 10;
      LOBYTE(v18) = 1;
      memset_0(&v22.ftCreationTime, 0, 0x24CuLL);
      v22.dwFileAttributes = 0;
      v12 = (int)SHSimpleIDListFromFindDataAndFlags(pszName, &v22, v11, &v17) >= 0;
      if ( (_BYTE)v18 )
      {
        v13 = (void *)dwItem2;
        dwItem2 = v17;
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( v12 )
        SHChangeNotify(0x4000000, 0, dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1, pszName);
      v14 = (void *)dwItem2;
      v15 = 256;
      dwItem2 = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
    }
    else
    {
      v15 = 0x2000;
    }
    SHChangeNotify(v15, 5u, pszName, 0LL);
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
    McTemplateU0(v8, &Shell32_MountPoint_OnMountPointArrival_Stop, v9);
}
