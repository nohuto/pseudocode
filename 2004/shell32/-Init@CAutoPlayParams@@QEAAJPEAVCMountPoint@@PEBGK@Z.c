/*
 * XREFs of ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18029DAF8
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x18043DA9C (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHCLSIDFromString @ 0x1800CEEE0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801D8DC8 (WPP_SF_S.c)
 *     SHChkDskDriveEx @ 0x180222A2C (SHChkDskDriveEx.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x18027508C (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x180275150 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x18029CA00 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x18029D5F8 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x1802A0944 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802A13A4 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1802A2708 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x1802A2C78 (-_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z.c)
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x180346778 (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18043B540 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18043B5C4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18043B700 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x18043B790 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAutoPlayParams::Init(
        CAutoPlayParams *this,
        struct CMountPoint *a2,
        unsigned __int16 *pszName,
        int a4)
{
  const unsigned __int16 **v8; // r15
  unsigned __int64 v9; // r9
  int v10; // r12d
  int DisplayName; // esi
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int v14; // edx
  int v15; // eax
  _QWORD *v16; // rcx
  int v17; // edx
  const unsigned __int16 *v18; // r8
  unsigned int v19; // edx
  int v20; // eax
  struct IAutoplayContentHandler *v21; // rbx
  bool v22; // zf
  int v23; // eax
  CAutoPlayParams *v24; // rcx
  unsigned int v25; // r14d
  CAutoplayDeviceDataManager *v26; // rcx
  int v27; // ebx
  const unsigned __int16 *v28; // rdx
  CAutoPlayParams *v29; // rcx
  void *pvData; // [rsp+20h] [rbp-E0h]
  CAutoplayDeviceData *v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v33; // [rsp+38h] [rbp-C8h]
  PCWSTR psz1; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  struct IAutoplayContentHandler *v39; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *v41; // [rsp+70h] [rbp-90h] BYREF
  DWORD pdwType; // [rsp+78h] [rbp-88h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v45[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v33 = pszName;
  v8 = (const unsigned __int16 **)((char *)this + 24);
  v9 = -1LL;
  v10 = 0;
  do
    ++v9;
  while ( pszName[v9] );
  DisplayName = _AllocStringWorker<CTCoAllocPolicy>(
                  (__int64)this,
                  (__int64)a2,
                  pszName,
                  v9,
                  (__int64)pvData,
                  (char **)this + 3);
  *((_DWORD *)this + 5) = a4;
  _InterlockedAdd((volatile signed __int32 *)a2 + 12, 1u);
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 3) = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 232LL))(a2);
  v12 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)a2 + 240LL))(a2);
  LOBYTE(v14) = v12;
  *((_DWORD *)this + 4) = v12;
  v15 = *((_DWORD *)this + 3) & 0x1FED;
  if ( v15 )
    *((_QWORD *)this + 6) = a2;
  if ( v15 != 0 && (v14 & 1) != 0 )
  {
    if ( !CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD *))(*v16 + 536LL))(v16);
      goto LABEL_9;
    }
    v14 = *(_DWORD *)(v16[72] + 56LL) >> 1;
  }
  v17 = v14 & 1;
LABEL_9:
  if ( !v17 || (SHWindowsPolicy(&POLID_NoAutorun) & 1) != 0 )
    *((_DWORD *)this + 4) &= ~1u;
  if ( CAutoPlayParams::_InitCustomEvent(this, *v8, v13) )
    *((_DWORD *)this + 4) |= 0x40000u;
  CAutoPlayParams::_ParseCameraIntent(this, *v8, v18);
  v41 = 0LL;
  if ( (int)GetShellFolder(pszName, &v41) >= 0 )
  {
    v39 = 0LL;
    v20 = CAutoplayContentHandler::Create(&v39, v19, *v8);
    v21 = v39;
    if ( v20 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IAutoplayContentHandler *, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v39 + 88LL))(
             v39,
             1LL,
             0LL,
             &psz1) < 0
        || StrCmpW(psz1, L"MSUseAdvancedStorageOptions") )
      {
        v22 = (*((_DWORD *)this + 4) & 0xFFFFF0FF) == 0;
        *((_DWORD *)this + 4) &= 0xFFFFF0FF;
        v23 = *((_DWORD *)this + 4);
        if ( v22 )
          v23 = 0x10000;
        *((_DWORD *)this + 4) = v23;
      }
      CoTaskMemFree((LPVOID)psz1);
    }
    if ( v21 )
      (*(void (__fastcall **)(struct IAutoplayContentHandler *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 504LL))(*((_QWORD *)this + 5)) )
  {
    CAutoPlayParams::_SqmChkDsk(v24, 2u, 0, 0, 0);
    goto LABEL_51;
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  LODWORD(v39) = 0;
  v25 = 0;
  ppv = 0LL;
  DisplayName = CAutoplayDeviceDataManager::GetOrAddDeviceData(v26, *v8, &GUID_NULL, &v32);
  if ( DisplayName >= 0 )
  {
    if ( (int)CAutoplayDeviceData::GetUI(v32, (struct IAutoPlayUI **)&ppv) >= 0 )
    {
      v10 = 1;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
          *v8);
      }
      goto LABEL_33;
    }
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    DisplayName = SHGetValueW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                    0LL,
                    &pdwType,
                    psz,
                    &pcbData);
    if ( DisplayName >= 0 )
    {
      SHCLSIDFromString(psz, &pclsid);
      DisplayName = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
LABEL_33:
      if ( DisplayName >= 0 && !v10 )
        DisplayName = CAutoplayDeviceData::SetUI(v32, (struct IAutoPlayUI *)ppv);
    }
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  v27 = 1;
  if ( DisplayName >= 0 && !v10 )
  {
    DisplayName = CMountPoint::GetDisplayName(a2, (char *)v45, 0x104u);
    if ( DisplayName >= 0 )
    {
      if ( CAutoPlayParams::_pszDirectVolume && CMountPoint::DriveLettersAreSame((WCHAR *)*v8, v28) )
        CAutoPlayParams::ClearDirectVolume();
      v36 = 0;
      v38 = 0;
      DisplayName = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, int *, int *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      v45,
                      &v36,
                      &v38);
      if ( DisplayName >= 0 )
      {
        if ( v36 )
        {
          v37 = 2;
          v25 = 1;
          CAutoPlayParams::_ShowCorruptVolumeTaskDialog(this, a2, &v37);
          if ( v37 == 1 )
          {
            LODWORD(v39) = SHChkDskDriveEx(0LL, (char *)v33);
            v27 = 0;
          }
        }
        else
        {
          v25 = 3;
          if ( !v38 )
            v25 = 2;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 112LL))(ppv);
    }
  }
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, *v8);
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
  CAutoPlayParams::_SqmChkDsk(v29, 1u, v25, v27 + 1, (unsigned int)v39);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
LABEL_51:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v41);
  return (unsigned int)DisplayName;
}
